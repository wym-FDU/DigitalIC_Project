import sys, re
sys.path.insert(0, 'build/report_v2')
from figlib import *

IDS = {'!': 'mul_result', '"': 'mul_done', '#': 'add_result', '$': 'add_done', '%': 'A', '&': 'B',
       "'": 'a', '(': 'add_start', ')': 'b', '*': 'clk', '+': 'dtype', ',': 'mul_start', '-': 'rst_n'}


def load(path):
    """Return {name: [(time_ps, int_value)]} for the top-level signals only."""
    sig = {n: [] for n in IDS.values()}
    t = 0
    for line in open(path, encoding='utf8'):
        line = line.strip()
        if line.startswith('#'):
            t = int(line[1:]); continue
        if line.startswith('b'):
            v, i = line[1:].split()
        elif line and line[0] in '01xz' and len(line) > 1:
            v, i = line[0], line[1:]
        else:
            continue
        if i in IDS:
            sig[IDS[i]].append((t, int(v, 2) if set(v) <= set('01') else -1))
    return sig


def at(series, t):
    v = series[0][1]
    for tt, vv in series:
        if tt > t: break
        v = vv
    return v


def segments(series, t0, t1):
    """Change points inside [t0, t1] as (start, end, value)."""
    pts = [t0] + [tt for tt, _ in series if t0 < tt < t1] + [t1]
    return [(a, b, at(series, a)) for a, b in zip(pts, pts[1:])]


def draw_bit(ax, y, series, t0, t1, name):
    seg = segments(series, t0, t1)
    xs, ys = [], []
    for a, b, v in seg:
        xs += [a, b]; ys += [y + 0.6 * v] * 2
    ax.plot(xs, ys, color=INK, lw=1.1)
    ax.text(t0 - (t1 - t0) * 0.01, y + 0.3, name, ha='right', va='center', fontsize=8.5)


def draw_bus(ax, y, series, t0, t1, name, fmt):
    seg = segments(series, t0, t1)
    for a, b, v in seg:
        ax.add_patch(Rectangle((a, y), b - a, 0.6, fc='#e8f0fb', ec=INK, lw=0.9))
        if (b - a) > (t1 - t0) * 0.045:
            ax.text((a + b) / 2, y + 0.3, fmt(v), ha='center', va='center', fontsize=7.5)
    ax.text(t0 - (t1 - t0) * 0.01, y + 0.3, name, ha='right', va='center', fontsize=8.5)


def wave(sig, t0, t1, rows, fname, title, w=7.6):
    """rows: list of (kind, signal, label, fmt)."""
    h = 0.62 * len(rows) + 0.7
    fig, ax = plt.subplots(figsize=(w, h))
    y = 0
    for kind, name, label, fmt in reversed(rows):
        (draw_bit if kind == 'bit' else draw_bus)(*((ax, y, sig[name], t0, t1, label) if kind == 'bit'
                                                      else (ax, y, sig[name], t0, t1, label, fmt)))
        y += 1
    ax.set_xlim(t0, t1); ax.set_ylim(-0.3, y + 0.2)
    ax.set_yticks([])
    ticks = [t0 + (t1 - t0) * k / 5 for k in range(6)]
    ax.set_xticks(ticks); ax.set_xticklabels(['%d' % round((t - t0) / 1000) for t in ticks], fontsize=8)
    ax.set_xlabel('时间 / ns', fontsize=9)
    for sp in ('top', 'right', 'left'): ax.spines[sp].set_visible(False)
    fig.subplots_adjust(left=0.17, right=0.985, top=0.97, bottom=0.2)
    fig.savefig(OUT + fname, dpi=220); plt.close(fig)
    return fig


hexf = lambda v: '%08X' % v if v >= 0 else 'x'
if __name__ == '__main__':
    sig = load('build/unit_sim/unit.vcd')
    print({k: len(v) for k, v in sig.items()})
    ends = [t for t, v in sig['mul_done'] if v == 1]
    print('mul done pulses', len(ends), ends[:5])
    print('add done pulses', len([1 for t, v in sig['add_done'] if v == 1]))
