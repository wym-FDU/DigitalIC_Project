#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
一键回归：编译 Verilator 模型 -> 逐用例生成数据 -> 跑 RTL -> 比对。

用法：
  python run_tests.py                 # 跑全部用例
  python run_tests.py int8_fp16       # 只跑名字里包含该字符串的用例
  python run_tests.py --rebuild       # 强制重新编译
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BUILD = os.path.join(ROOT, "build")
OBJ = os.path.join(os.path.expanduser("~"), ".cache", "course_pj_sim")  # Verilator 不支持含空格的构建目录
SIM = os.path.join(OBJ, "sim")
PY = sys.executable

CASES = [
    # (name, dtype, m, n, k)
    ("int8_8x8x16",     "int8",  8,  8, 16),
    ("int8_16x16x16",   "int8", 16, 16, 16),
    ("int8_8x32x16",    "int8",  8, 32, 16),
    ("int8_32x8x16",    "int8", 32,  8, 16),
    ("int4_8x8x16",     "int4",  8,  8, 16),
    ("int4_16x16x16",   "int4", 16, 16, 16),
    ("int16_8x8x16",    "int16", 8,  8, 16),
    ("int16_16x16x16",  "int16",16, 16, 16),
    ("fp16_8x8x16",     "fp16",  8,  8, 16),
    ("fp16_16x16x16",   "fp16", 16, 16, 16),
    ("bf16_8x8x16",     "bf16",  8,  8, 16),
    ("fp32_8x8x16",     "fp32",  8,  8, 16),
    ("fp32_16x16x16",   "fp32", 16, 16, 16),
    # 非方形 / 非 2 的幂的多 tile 形状，覆盖 tile 循环与 block 选择
    ("int8_24x16x16",   "int8", 24, 16, 16),
    ("int8_32x32x16",   "int8", 32, 32, 16),
    ("int16_16x24x16",  "int16",16, 24, 16),
]


def build(force=False):
    """Verilator / GNU make 无法在含空格的路径下构建，因此把 RTL 复制到
    ~/.cache/course_pj_sim/src 后再编译。"""
    import shutil
    src_dir = os.path.join(OBJ, "src")
    os.makedirs(src_dir, exist_ok=True)

    srcs = []
    for d in ("rtl", "tb"):
        for f in sorted(os.listdir(os.path.join(ROOT, d))):
            if f.endswith(".v"):
                srcs.append((os.path.join(ROOT, d, f), os.path.join(src_dir, f)))

    need = force or not os.path.exists(SIM)
    for a, b in srcs:
        if not os.path.exists(b) or os.path.getmtime(a) > os.path.getmtime(b):
            shutil.copy2(a, b)
            need = True
    if not need:
        return

    cmd = [
        "verilator", "--binary", "--timing", "-j", "4",
        "-Wno-fatal", "-Wno-WIDTH", "-Wno-UNOPTFLAT", "-Wno-CASEINCOMPLETE",
        "-Wno-MULTIDRIVEN", "-Wno-DECLFILENAME", "-Wno-PINMISSING",
        "-Wno-LATCH", "-Wno-ASCRANGE", "-Wno-INITIALDLY",
        "--top-module", "tb_top",
        "--Mdir", OBJ, "-o", "sim",
    ] + [b for _, b in srcs]
    print("[build] verilator ...")
    r = subprocess.run(cmd, cwd=src_dir, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout[-4000:])
        print(r.stderr[-4000:])
        sys.exit("build failed")


def run_case(name, dtype, m, n, k):
    d = os.path.join(BUILD, name)
    subprocess.run([PY, os.path.join(ROOT, "sw", "gen_data.py"),
                    "--dtype", dtype, "--m", str(m), "--n", str(n), "--k", str(k),
                    "--outdir", d], check=True, cwd=ROOT)

    code = {"int4": 0, "int8": 1, "int16": 2, "fp16": 3, "bf16": 4, "fp32": 5}[dtype]
    dwords = m * n * (16 if dtype in ("fp16", "bf16") else 32) // 64
    rtl = os.path.join(d, "D_rtl.txt")
    if os.path.exists(rtl):
        os.remove(rtl)

    args = [SIM,
            f"+A={os.path.join(d, 'a.hex')}",
            f"+B={os.path.join(d, 'b.hex')}",
            f"+D_OUT={rtl}",
            f"+DWORDS={dwords}",
            f"+DTYPE={code}", f"+MT={m // 8}", f"+NT={n // 8}"]
    r = subprocess.run(args, cwd=ROOT, capture_output=True, text=True)
    log = [l for l in (r.stdout + r.stderr).splitlines() if "[TB]" in l]

    c = subprocess.run([PY, os.path.join(ROOT, "sw", "check.py"),
                        "--dtype", dtype, "--m", str(m), "--n", str(n),
                        "--expected", os.path.join(d, "expected.hex"), "--rtl", rtl],
                       cwd=ROOT, capture_output=True, text=True)
    ok = (c.returncode == 0)
    out = (c.stdout + c.stderr).strip()
    print(f"[{name:16s}] {'PASS' if ok else 'FAIL'}  {log[-1] if log else ''}")
    if not ok:
        print("    " + out.replace("\n", "\n    "))
    return ok


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    force = "--rebuild" in sys.argv
    build(force)
    sel = [c for c in CASES if not args or any(a in c[0] for a in args)]
    results = [(c[0], run_case(*c)) for c in sel]
    npass = sum(1 for _, ok in results if ok)
    print(f"\n==== {npass}/{len(results)} passed ====")
    for name, ok in results:
        if not ok:
            print(f"   FAILED: {name}")
    sys.exit(0 if npass == len(results) else 1)


if __name__ == "__main__":
    main()
