#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
比较 RTL 导出的 D 与期望结果。
  * 整数模式要求逐元素完全一致；
  * 浮点模式按相对误差比较（RTL 浮点加法器是截断实现，不做舍入）。

用法：
  python check.py --dtype int8 --m 16 --n 16 --expected build/c0/expected.hex --rtl build/c0/D_rtl.txt
"""
import argparse
import struct
import sys
import numpy as np

# tol_rel  : 相对误差阈值（相对 |expected|）
# tol_range: 绝对误差阈值（相对输出动态范围 max|expected|）
#   BF16 的累加器是截断实现，深度抵消时相对误差会被放大，
#   因此按“输出动态范围的百分比”判定更符合这类定长累加器的实际精度。
INFO = {
    "int4":  dict(bits=4,  out_bits=32, tol_rel=None, tol_range=None),
    "int8":  dict(bits=8,  out_bits=32, tol_rel=None, tol_range=None),
    "int16": dict(bits=16, out_bits=32, tol_rel=None, tol_range=None),
    "fp16":  dict(bits=16, out_bits=16, tol_rel=8e-2, tol_range=None),
    "bf16":  dict(bits=16, out_bits=16, tol_rel=None, tol_range=3e-2),
    "fp32":  dict(bits=32, out_bits=32, tol_rel=1e-4, tol_range=None),
}


def read_words(path, limit=None):
    words = []
    with open(path) as f:
        for line in f:
            line = line.strip()
            if line:
                words.append(line)
            if limit and len(words) >= limit:
                break
    return words


def words_to_int(words, bits_per_elem):
    data = bytearray()
    for w in words:
        data += bytes.fromhex(w)
    if bits_per_elem == 8:
        return [b - 256 if b >= 128 else b for b in data]
    if bits_per_elem == 16:
        out = []
        for i in range(0, len(data), 2):
            v = int.from_bytes(data[i:i + 2], "big")
            out.append(v - 65536 if v >= 32768 else v)
        return out
    if bits_per_elem == 32:
        out = []
        for i in range(0, len(data), 4):
            v = int.from_bytes(data[i:i + 4], "big")
            out.append(v - (1 << 32) if v >= (1 << 31) else v)
        return out
    raise ValueError(bits_per_elem)


def words_to_float(words, dtype):
    data = bytearray()
    for w in words:
        data += bytes.fromhex(w)
    out = []
    if dtype == "fp16":
        for i in range(0, len(data), 2):
            out.append(float(struct.unpack(">e", data[i:i + 2])[0]))
    elif dtype == "bf16":
        for i in range(0, len(data), 2):
            out.append(struct.unpack(">f", data[i:i + 2] + b"\x00\x00")[0])
    else:
        for i in range(0, len(data), 4):
            out.append(struct.unpack(">f", data[i:i + 4])[0])
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dtype", required=True, choices=list(INFO.keys()))
    ap.add_argument("--m", type=int, required=True)
    ap.add_argument("--n", type=int, required=True)
    ap.add_argument("--expected", required=True)
    ap.add_argument("--rtl", required=True)
    ap.add_argument("--quiet", action="store_true")
    args = ap.parse_args()

    info = INFO[args.dtype]
    total = args.m * args.n
    dwords = total * info["out_bits"] // 64

    exp_words = read_words(args.expected, dwords)
    rtl_words = read_words(args.rtl, dwords)
    if len(rtl_words) < dwords:
        print(f"[check] FAIL: RTL 输出只有 {len(rtl_words)} 个 beat，期望 {dwords}")
        return 1
    if len(exp_words) < dwords:
        print(f"[check] FAIL: 期望文件只有 {len(exp_words)} 个 beat，期望 {dwords}")
        return 1

    if info["tol_rel"] is None and info["tol_range"] is None:
        exp = words_to_int(exp_words, info["out_bits"])
        got = words_to_int(rtl_words, info["out_bits"])
        exp = exp[:total]
        got = got[:total]
        bad = [(i, e, g) for i, (e, g) in enumerate(zip(exp, got)) if e != g]
        if bad:
            print(f"[check] FAIL {args.dtype} {args.m}x{args.n}: {len(bad)}/{total} 不一致")
            for i, e, g in bad[:8]:
                r, c = divmod(i, args.n)
                print(f"        D[{r}][{c}] expected={e} rtl={g}")
            return 1
        print(f"[check] PASS {args.dtype} {args.m}x{args.n}  (exact, {total} elements)")
        return 0

    exp = np.array(words_to_float(exp_words, args.dtype)[:total])
    got = np.array(words_to_float(rtl_words, args.dtype)[:total])
    err = np.abs(got - exp)

    if info["tol_rel"] is not None:
        rel = err / np.maximum(np.abs(exp), 1e-3)
        worst = float(np.max(rel))
        bad = np.where(rel > info["tol_rel"])[0]
        if bad.size:
            print(f"[check] FAIL {args.dtype} {args.m}x{args.n}: {bad.size}/{total} 相对误差超限 "
                  f"(tol={info['tol_rel']}, worst={worst:.3e})")
            for i in bad[:8]:
                r, c = divmod(int(i), args.n)
                print(f"        D[{r}][{c}] expected={exp[i]:.6f} rtl={got[i]:.6f} rel={rel[i]:.2e}")
            return 1
        print(f"[check] PASS {args.dtype} {args.m}x{args.n}  (worst rel err {worst:.2e} <= {info['tol_rel']})")
        return 0

    # 绝对误差 / 输出动态范围
    rng = float(np.max(np.abs(exp))) if exp.size else 1.0
    score = float(np.max(err)) / max(rng, 1e-30)
    bad = np.where(err > info["tol_range"] * rng)[0]
    if bad.size:
        print(f"[check] FAIL {args.dtype} {args.m}x{args.n}: {bad.size}/{total} 绝对误差超限 "
              f"(tol={info['tol_range']} of range {rng:.3g}, worst={score:.3e})")
        for i in bad[:8]:
            r, c = divmod(int(i), args.n)
            print(f"        D[{r}][{c}] expected={exp[i]:.6f} rtl={got[i]:.6f} err={err[i]:.2e}")
        return 1
    print(f"[check] PASS {args.dtype} {args.m}x{args.n}  (max err = {score:.2e} x 输出范围 <= {info['tol_range']})")
    return 0


if __name__ == "__main__":
    sys.exit(main())
