# 8x8 脉动阵列矩阵乘法加速器 —— 顶层时序约束
# 目标：Kintex-7 410T (xc7k410tffg900-2)，100 MHz（200 MHz 实测不收敛，见 README 第 9 节）
create_clock -period 10.000 -name clk -waveform {0.000 5.000} [get_ports clk]

set_input_delay  1.500 -clock clk [get_ports -filter {DIRECTION == IN  && NAME != "clk" && NAME != "rst_n"}]
set_output_delay 1.500 -clock clk [get_ports -filter {DIRECTION == OUT}]

# 把 AXI 输出寄存器打进 IOB，缩短"寄存器 -> 引脚"的路径
set_property IOB TRUE [get_ports -filter {DIRECTION == OUT}]

set_false_path -from [get_ports rst_n]
# dtype / m_tiles / n_tiles 是准静态配置输入，不参与时序检查
set_false_path -from [get_ports {dtype m_tiles n_tiles}]
