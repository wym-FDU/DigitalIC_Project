# 8x8 脉动阵列多精度矩阵乘法 —— 仿真入口
#
#   make test            跑全部回归用例
#   make test CASE=int8  只跑名字里带 int8 的用例
#   make lint            Verilator lint
#   make clean           清掉生成的测试数据
#
# 依赖：verilator >= 5.0、python3 + numpy（默认用上级目录的 .venv）

PY   ?= ../.venv/bin/python
CASE ?=

RTL := $(wildcard rtl/*.v)
TB  := $(wildcard tb/*.v)

.PHONY: all test lint clean

all: test

test:
	$(PY) sw/run_tests.py $(CASE)

lint:
	verilator --lint-only -Wno-fatal -Wno-WIDTH -Wno-UNOPTFLAT \
	          -Wno-CASEINCOMPLETE -Wno-MULTIDRIVEN -Wno-DECLFILENAME \
	          -Wno-PINMISSING --top-module tb_top $(RTL) $(TB)

clean:
	rm -rf build
