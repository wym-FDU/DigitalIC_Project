import sys
sys.path.insert(0, 'build/unit_sim')
from plot_wave import *
sig = load('build/unit_sim/unit.vcd')
dt = lambda v: {0: 'INT4', 1: 'INT8', 2: 'INT16', 3: 'FP16', 4: 'BF16', 5: 'FP32'}.get(v, 'x')
mul = [('bit', 'mul_start', 'start', None), ('bus', 'dtype', 'dtype', dt), ('bus', 'A', 'A', hexf),
       ('bus', 'B', 'B', hexf), ('bus', 'mul_result', 'result', hexf), ('bit', 'mul_done', 'done', None)]
add = [('bit', 'add_start', 'start', None), ('bus', 'dtype', 'dtype', dt), ('bus', 'a', 'a', hexf),
       ('bus', 'b', 'b', hexf), ('bus', 'add_result', 'result', hexf), ('bit', 'add_done', 'done', None)]
ns = 1000
wave(sig, 60 * ns, 960 * ns, mul, 'fig_unit_mul_int.png', '')
wave(sig, 1080 * ns, 1700 * ns, mul, 'fig_unit_mul_fp16.png', '')
wave(sig, 1730 * ns, 3900 * ns, mul, 'fig_unit_mul_fp32.png', '')
wave(sig, 3890 * ns, 4370 * ns, add, 'fig_unit_add_fp16.png', '')
wave(sig, 4370 * ns, 5020 * ns, add, 'fig_unit_add_fp32.png', '')
print('ok')
