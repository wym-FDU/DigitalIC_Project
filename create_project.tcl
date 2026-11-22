# ---------------------------------------------------------------------------
# 一键创建 Vivado 工程（生成 .xpr，之后直接双击打开）
#
# 用法（在 course_pj 目录下）：
#     vivado -mode batch -source create_project.tcl
# 或在 Vivado Tcl Console 里：
#     cd <course_pj 路径>; source create_project.tcl
#
# 生成的工程：course_pj/sa_systolic/sa_systolic.xpr
# 只创建工程、加文件、设 top，不做综合；综合请在 GUI 里点 Run Synthesis
# 或直接跑 rtl/synth.tcl（批处理，含实现与时序报告）。
# ---------------------------------------------------------------------------
set root      [file normalize [file dirname [info script]]]
set proj_name "sa_systolic"
set part      "xczu7ev-ffvc1156-2-e"
set board     "xilinx.com:zcu104:part0:1.1"

# 目标板卡：Xilinx ZCU104（Zynq UltraScale+ MPSoC，xczu7ev-ffvc1156-2-e）
# 换别的器件就改上面的 set part / set board

create_project -force $proj_name [file join $root $proj_name] -part $part
# 板卡文件没装时不要让脚本挂掉
if {[catch {set_property board_part $board [current_project]} err]} {
    puts "\[提示\] 没找到板卡 $board（Vivado 安装时勾选 ZCU104 board files），只按 part 建工程"
}

# 设计源码
add_files -norecurse [glob [file join $root rtl *.v]]
# 仿真源码（tb 顶层 + AXI 存储器从机）
add_files -fileset sim_1 -norecurse [glob [file join $root tb *.v]]
# 约束
add_files -fileset constrs_1 -norecurse [file join $root constrs top.xdc]

set_property top top    [get_filesets sources_1]
set_property top tb_top [get_filesets sim_1]
update_compile_order -fileset sources_1
update_compile_order -fileset sim_1

# ---- 仿真设置：默认用 build/int8_16x16x16 这组数据 ----
set ddir [file join $root build int8_16x16x16]
if {[file exists [file join $ddir a.hex]]} {
    set opts "-testplusarg A=[file join $ddir a.hex] -testplusarg B=[file join $ddir b.hex]"
    append opts " -testplusarg D_OUT=[file join $ddir D_rtl_xsim.txt] -testplusarg DWORDS=128"
    append opts " -testplusarg DTYPE=1 -testplusarg MT=2 -testplusarg NT=2"
    set_property -name {xsim.simulate.xsim.more_options} -value $opts -objects [get_filesets sim_1]
} else {
    puts "\[提示\] 没找到 $ddir，仿真前先用 sw/gen_data.py 生成数据，"
    puts "       并在 Simulation Settings 里补 -testplusarg A/B/D_OUT/DWORDS/DTYPE/MT/NT"
}
set_property -name {xsim.simulate.runtime} -value {all} -objects [get_filesets sim_1]

puts "======================================================"
puts " 工程已生成： [file join $root $proj_name $proj_name.xpr]"
puts " 综合顶层   ： top"
puts " 仿真顶层   ： tb_top"
puts "======================================================"
