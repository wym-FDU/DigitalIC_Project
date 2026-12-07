import re, struct, numpy as np, sys

def f16(h): return float(np.array([h], dtype=np.uint16).view(np.float16)[0])
def f32(h): return struct.unpack('>f', struct.pack('>I', h))[0]
def bf(h):  return f32((h & 0xFFFF) << 16)
dec = {3: f16, 4: bf, 5: f32}
def s32(v): return v - (1 << 32) if v & 0x80000000 else v
def sx(v, n): return v - (1 << n) if v & (1 << (n - 1)) else v

rows = []
for l in open('build/unit_sim/unit.log', encoding='utf8'):
    m = re.match(r'(MUL|ADD) dtype=(\d) \w=(\w+) \w=(\w+) R=(\w+)', l)
    if m: rows.append((m[1], int(m[2]), int(m[3], 16), int(m[4], 16), int(m[5], 16)))

def close(x, y):
    if np.isnan(x) and np.isnan(y): return True
    if np.isinf(x) or np.isinf(y): return x == y
    return abs(x - y) <= abs(y) * 0.01

bad = 0
for op, dt, a, b, r in rows:
    if dt <= 2:
        w = {0: 4, 1: 8, 2: 16}[dt]
        exp = sx(a, w) * sx(b, w)
        got = s32(r)
        ok = exp == got
        print('%s int%d  %d %s %d = %d (RTL %d) %s' % (op, w, sx(a, w), '*', sx(b, w), exp, got, 'OK' if ok else 'BAD'))
    else:
        d = dec[dt]
        x, y, got = d(a), d(b), d(r)
        exp = x * y if op == 'MUL' else x + y
        lim = {3: 65504.0, 4: 3.3895e38, 5: 3.4028235e38}[dt]
        if np.isfinite(exp) and abs(exp) > lim:
            exp = float('inf') if exp > 0 else float('-inf')
        ok = close(got, exp)
        print('%s %s  %s %s %s = %s (RTL %s) %s' % (op, {3: 'fp16', 4: 'bf16', 5: 'fp32'}[dt], x, '*' if op == 'MUL' else '+', y, exp, got, 'OK' if ok else 'BAD'))
    bad += (not ok)
print('mismatches:', bad, 'of', len(rows))
