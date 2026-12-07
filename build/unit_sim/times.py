import sys
sys.path.insert(0, 'build/unit_sim')
from plot_wave import load
s = load('build/unit_sim/unit.vcd')
for k in ('mul_start', 'mul_done', 'add_start', 'add_done'):
    print(k, [t // 1000 for t, v in s[k] if v == 1])
