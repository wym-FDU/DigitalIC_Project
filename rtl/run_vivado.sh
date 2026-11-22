#!/bin/bash
set -e
export EDA_BASE=/capsule/eda
module load vivado/2020
cd /scratch/yimingwang/work/sa_bram
rm -rf sa_proj post_synth.dcp post_route.dcp *.rpt
vivado -mode batch -source synth.tcl -log vivado.log -journal vivado.jou
echo "== DONE =="
