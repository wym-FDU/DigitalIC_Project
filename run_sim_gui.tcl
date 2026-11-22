# ---------------------------------------------------------------------------
# 在 GUI 里一键跑仿真（打开 sa_proj/sa_proj.xpr 后，在 Tcl Console 里执行）
#     source run_sim_gui.tcl
# 默认跑 INT8 16x16x16；换用例改下面的 CASE 变量（对应 build/ 下的目录名）
# ---------------------------------------------------------------------------
set root [file normalize [file dirname [info script]]]
set CASE "int8_16x16x16"

# 各用例的参数（DTYPE：0=INT4 1=INT8 2=INT16 3=FP16 4=BF16 5=FP32）
switch $CASE {
    int8_8x8x16    { set DT 1; set MT 1; set NT 1; set DW 32 }
    int8_16x16x16  { set DT 1; set MT 2; set NT 2; set DW 128 }
    int8_8x32x16   { set DT 1; set MT 1; set NT 4; set DW 128 }
    int8_32x8x16   { set DT 1; set MT 4; set NT 1; set DW 128 }
    int4_8x8x16    { set DT 0; set MT 1; set NT 1; set DW 32 }
    int4_16x16x16  { set DT 0; set MT 2; set NT 2; set DW 128 }
    int16_8x8x16   { set DT 2; set MT 1; set NT 1; set DW 32 }
    int16_16x16x16 { set DT 2; set MT 2; set NT 2; set DW 128 }
    fp16_8x8x16    { set DT 3; set MT 1; set NT 1; set DW 16 }
    fp16_16x16x16  { set DT 3; set MT 2; set NT 2; set DW 64 }
    bf16_8x8x16    { set DT 4; set MT 1; set NT 1; set DW 16 }
    fp32_8x8x16    { set DT 5; set MT 1; set NT 1; set DW 32 }
    fp32_16x16x16  { set DT 5; set MT 2; set NT 2; set DW 128 }
    default { error "未知用例 $CASE，请先在 run_sim_gui.tcl 里登记" }
}

set ddir [file join $root build $CASE]
if {![file exists [file join $ddir a.hex]]} {
    error "缺少数据：$ddir\na.hex，请先在 course_pj 目录下运行 sw/gen_data.py 生成"
}

set opts "-testplusarg A=[file join $ddir a.hex] -testplusarg B=[file join $ddir b.hex]"
append opts " -testplusarg D_OUT=[file join $ddir D_rtl_xsim.txt] -testplusarg DWORDS=$DW"
append opts " -testplusarg DTYPE=$DT -testplusarg MT=$MT -testplusarg NT=$NT"

set_property -name {xsim.simulate.xsim.more_options} -value $opts -objects [get_filesets sim_1]
set_property -name {xsim.simulate.runtime} -value {all} -objects [get_filesets sim_1]

puts "仿真用例：$CASE（DTYPE=$DT MT=$MT NT=$NT DWORDS=$DW）"
launch_simulation
run all
puts "完成。RTL 结果： [file join $ddir D_rtl_xsim.txt]"
