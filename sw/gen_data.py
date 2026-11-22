#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
生成脉动阵列的 A/B 测试数据与期望结果（沿用比赛脚本的 hex 打包方式）。

数据格式：
  * 每个 64 bit 行 = 一行 hex（16 个字符），大端字节序；
  * 一行内按元素顺序紧密排列，每个元素占 w bit（INT4 两个一字节，高半字节在前）。

用法：
  python gen_data.py --dtype int8 --m 16 --n 16 --k 16 --seed 0 --outdir build/case0
输出：
  <outdir>/a.hex        A 的存储器镜像
  <outdir>/b.hex        B 的存储器镜像
  <outdir>/expected.hex D 的期望结果（与 RTL 导出的 D_rtl 同格式）
  <outdir>/meta.txt     本次用例的参数（给 run_tests 用）
"""
import argparse
import os
import struct
import numpy as np

INFO = {
    "int4":  dict(code=0, bits=4,  out_bits=32),
    "int8":  dict(code=1, bits=8,  out_bits=32),
    "int16": dict(code=2, bits=16, out_bits=32),
    "fp16":  dict(code=3, bits=16, out_bits=16),
    "bf16":  dict(code=4, bits=16, out_bits=16),
    "fp32":  dict(code=5, bits=32, out_bits=32),
}

INT_RANGES = {"int4": (-8, 7), "int8": (-128, 127), "int16": (-512, 511)}


# --------------------------------------------------------------------------
# 打包
# --------------------------------------------------------------------------
def pack_elements(vals, bits):
    """把一维元素列表打包成 bytes（大端）。"""
    out = bytearray()
    if bits == 4:
        if len(vals) % 2:
            vals = list(vals) + [0]
        for i in range(0, len(vals), 2):
            hi = int(vals[i]) & 0xF
            lo = int(vals[i + 1]) & 0xF
            out.append((hi << 4) | lo)
    elif bits == 8:
        for v in vals:
            out.append(int(v) & 0xFF)
    elif bits == 16:
        for v in vals:
            out += struct.pack(">H", int(v) & 0xFFFF)
    else:
        for v in vals:
            out += struct.pack(">I", int(v) & 0xFFFFFFFF)
    return bytes(out)


def write_hex(path, vals, bits, elements_per_beat=None):
    """写 hex 文件：每行 8 字节。"""
    data = pack_elements(vals, bits)
    epb = elements_per_beat if elements_per_beat else 64 // bits
    line_bytes = epb * bits // 8
    line_bytes = max(line_bytes, 1)
    # 补齐到整行
    pad = (-len(data)) % line_bytes
    data += b"\x00" * pad
    with open(path, "w") as f:
        for i in range(0, len(data), line_bytes):
            line = data[i:i + line_bytes]
            # 不足 8 字节时右侧补零（只有 INT4 且奇数行时会出现）
            line = line + b"\x00" * (8 - len(line))
            f.write(line.hex() + "\n")


def read_hex(path, bits):
    """读回 hex 文件，解包成整数列表（浮点用 int(bit pattern) 处理）。"""
    data = bytearray()
    with open(path) as f:
        for line in f:
            line = line.strip()
            if line:
                data += bytes.fromhex(line)
    vals = []
    if bits == 4:
        for b in data:
            for nib in ((b >> 4) & 0xF, b & 0xF):
                vals.append(nib - 16 if nib >= 8 else nib)
    elif bits == 8:
        for b in data:
            vals.append(b - 256 if b >= 128 else b)
    elif bits == 16:
        for i in range(0, len(data), 2):
            v = int.from_bytes(data[i:i + 2], "big")
            vals.append(v - 65536 if v >= 32768 else v)
    else:
        for i in range(0, len(data), 4):
            v = int.from_bytes(data[i:i + 4], "big")
            vals.append(v)
    return vals


# --------------------------------------------------------------------------
# 浮点仿真（贴近 RTL：每一步都按目标精度截断）
# --------------------------------------------------------------------------
def f32(x):
    return np.float32(x)


def f16(x):
    return np.float16(x)


def bf16_trunc(x):
    """float32 -> bf16（截断低 16 bit），保留为 float32 值。"""
    b = struct.pack(">f", float(np.float32(x)))[:2]
    return struct.unpack(">f", b + b"\x00\x00")[0]


def bf16_bits(x):
    return struct.unpack(">H", struct.pack(">f", float(np.float32(x)))[:2])[0]


def f16_bits(x):
    return struct.unpack(">H", struct.pack(">e", float(np.float16(x))))[0]


def golden_matmul(A, B, dtype):
    m, k = A.shape
    n = B.shape[1]
    if dtype in ("int4", "int8", "int16"):
        acc = np.zeros((m, n), dtype=np.int64)
        for kk in range(k):
            acc += np.outer(A[:, kk].astype(np.int64), B[kk, :].astype(np.int64))
        # 32 bit 回绕
        acc = ((acc + (1 << 31)) % (1 << 32)) - (1 << 31)
        return acc.astype(np.int64)

    if dtype == "fp32":
        acc = np.zeros((m, n), dtype=np.float32)
        for kk in range(k):
            acc = (acc + (A[:, kk][:, None] * B[kk, :][None, :]).astype(np.float32)).astype(np.float32)
        return acc
    if dtype == "fp16":
        acc = np.zeros((m, n), dtype=np.float16)
        for kk in range(k):
            p = (A[:, kk][:, None].astype(np.float16) * B[kk, :][None, :].astype(np.float16)).astype(np.float16)
            acc = (acc + p).astype(np.float16)
        return acc
    if dtype == "bf16":
        acc = np.zeros((m, n), dtype=np.float32)
        for kk in range(k):
            p = np.vectorize(lambda a, b: bf16_trunc(np.float32(a) * np.float32(b)))(
                A[:, kk][:, None], B[kk, :][None, :])
            acc = np.vectorize(lambda a, b: bf16_trunc(np.float32(a) + np.float32(b)))(acc, p).astype(np.float32)
        return acc
    raise ValueError(dtype)


def element_bits(vals, dtype):
    """把浮点/整数元素转成要写入 hex 的 16 bit 位模式。"""
    if dtype == "fp16":
        return [f16_bits(v) for v in vals]
    if dtype == "bf16":
        return [bf16_bits(v) for v in vals]
    if dtype == "fp32":
        return [struct.unpack(">I", struct.pack(">f", float(np.float32(v))))[0] for v in vals]
    return [int(v) for v in vals]


def make_inputs(dtype, m, n, k, seed):
    rng = np.random.RandomState(seed)
    if dtype in INT_RANGES:
        lo, hi = INT_RANGES[dtype]
        A = rng.randint(lo, hi + 1, size=(m, k))
        B = rng.randint(lo, hi + 1, size=(k, n))
    elif dtype == "fp16":
        A = rng.uniform(-10, 10, size=(m, k)).astype(np.float16)
        B = rng.uniform(-10, 10, size=(k, n)).astype(np.float16)
    elif dtype == "bf16":
        A = np.vectorize(bf16_trunc)(rng.uniform(-10, 10, size=(m, k)))
        B = np.vectorize(bf16_trunc)(rng.uniform(-10, 10, size=(k, n)))
    else:
        A = rng.uniform(-10, 10, size=(m, k)).astype(np.float32)
        B = rng.uniform(-10, 10, size=(k, n)).astype(np.float32)
    return A, B


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dtype", required=True, choices=list(INFO.keys()))
    ap.add_argument("--m", type=int, required=True)
    ap.add_argument("--n", type=int, required=True)
    ap.add_argument("--k", type=int, default=16)
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--outdir", required=True)
    args = ap.parse_args()

    info = INFO[args.dtype]
    assert args.k == 16, "K 固定为 16（与 RTL 中 sa_core 的 K 参数一致）"
    assert args.m % 8 == 0 and args.n % 8 == 0 and 8 <= args.m <= 32 and 8 <= args.n <= 32

    os.makedirs(args.outdir, exist_ok=True)
    A, B = make_inputs(args.dtype, args.m, args.n, args.k, args.seed)
    D = golden_matmul(A, B, args.dtype)

    write_hex(os.path.join(args.outdir, "a.hex"), element_bits(A.flatten(), args.dtype), info["bits"])
    write_hex(os.path.join(args.outdir, "b.hex"), element_bits(B.flatten(), args.dtype), info["bits"])
    write_hex(os.path.join(args.outdir, "expected.hex"), element_bits(D.flatten(), args.dtype), info["out_bits"])

    with open(os.path.join(args.outdir, "meta.txt"), "w") as f:
        f.write(f"dtype={args.dtype}\ncode={info['code']}\nm={args.m}\nn={args.n}\nk={args.k}\n"
                f"seed={args.seed}\nout_bits={info['out_bits']}\n"
                f"dwords={args.m * args.n * info['out_bits'] // 64}\n")

    print(f"[gen_data] {args.dtype} {args.m}x{args.n}x{args.k} seed={args.seed} -> {args.outdir}")


if __name__ == "__main__":
    main()
