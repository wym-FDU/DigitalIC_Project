# ---------------------------------------------------------------------------
# 8x8 脉动阵列多精度矩阵乘法加速器 —— 综合 + 实现 + 时序报告
# ---------------------------------------------------------------------------
set part   "xczu7ev-ffvc1156-2-e"
set top    "top"
set rtl    [lsort [glob ./rtl/*.v]]

puts "== Vivado [version -short] target $part =="
create_project -force sa_proj ./sa_proj -part $part
add_files -norecurse $rtl
add_files -fileset constrs_1 -norecurse ./constrs/top.xdc
set_property top $top [current_fileset]
update_compile_order -fileset sources_1

# ---- 综合 ----
set_param general.maxThreads 1
synth_design -top $top -part $part -flatten_hierarchy none -directive Default
write_checkpoint -force post_synth.dcp
report_utilization      -file util_synth.rpt
report_timing_summary   -file timing_synth.rpt -max_paths 20

# ---- 实现 ----
opt_design     -directive Default
place_design   -directive Default
phys_opt_design
route_design   -directive Default

write_checkpoint -force post_route.dcp
report_utilization    -file util_route.rpt
report_timing_summary -file timing_route.rpt -max_paths 20
report_clock_utilization -file clk_util.rpt
report_power          -file power.rpt

# ---- 汇总 ----
set wns [get_property SLACK [get_timing_paths -max_paths 1 -setup]]
set whs [get_property SLACK [get_timing_paths -max_paths 1 -hold]]
puts "================ RESULT ================"
puts "WNS(setup) = $wns ns"
puts "WHS(hold)  = $whs ns"
puts "========================================"
