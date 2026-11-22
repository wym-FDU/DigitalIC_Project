# 8×8 脉动阵列多精度矩阵乘法加速器

课程设计（对应题目列表第 10 项「脉动阵列运算单元，PE 阵列不少于 8×8」+
第 11 项「INT8/INT16 可配置精度矩阵乘法」）。

工程由之前的比赛版本（`../project_1_srcs/`）裁剪而来：只保留 **D = A × B** 的脉动阵列与
多精度数据通路，删掉了 **+C**（矩阵累加初值）与 **top-k 稀疏化**，PE 阵列固定为 **8×8**，
控制与存储部分重写。

---

## 1. 目录结构

```
course_pj/
├── rtl/                    综合用 RTL（综合文件列表见 rtl/files_synth.f）
│   ├── top.v               顶层：AXI 主接口 + 主控 FSM + 装载/回写
│   ├── synth.tcl           Vivado 综合/实现批处理脚本
│   ├── axi_master.v        精简 AXI4 主设备（16 beat × 64 bit = 128 Byte/突发）
│   ├── load_a.v / load_b.v AXI beat → 列 bank 缓冲的解包与写口
│   ├── mem_a.v / mem_b.v   A/B 片上缓冲（按列分 bank）
│   ├── block_ram.v         单写口、同步读口 RAM（BRAM 推断，ram_style=block）
│   ├── sa_core.v           8×8 阵列的一次 tile 计算控制（喂数 / 节拍 / 排空）
│   ├── PE_unit.v           8×8 阵列连线
│   ├── pe.v                单个 PE（乘累加，操作数沿行/列流动）
│   ├── multiplier.v        多精度串行乘法器（4×4 小块累加）
│   ├── multiplier_int4.v   4×4 有符号乘法单元
│   ├── adder.v             多精度累加器（整数 32 bit / FP16 / BF16 / FP32）
│   ├── float_encoder.v / float_decoder.v
│   └── d_store.v           结果缓冲 + AXI 写数据打包
├── tb/
│   ├── tb_top.v            顶层 testbench（plusarg 指定数据/精度/形状）
│   └── axi_slave_mem.v     测试用 AXI4 存储器从机（A/B/D 三个 bank）
├── sw/
│   ├── gen_data.py         生成 A/B 与期望 D（沿用比赛脚本的 hex 打包）
│   ├── check.py            比对 RTL 输出与期望（整数逐位 / 浮点容差）
│   └── run_tests.py        一键回归：编译 → 逐用例生成 → 仿真 → 比对
├── constrs/top.xdc         顶层时钟/IO 约束（100 MHz，含 IOB 打包）
├── sa_proj/sa_proj.xpr     现成的 Vivado 工程（直接打开）
├── create_project.tcl      重建工程 / 换器件时用
├── run_sim_gui.tcl         GUI 一键仿真
├── report/                 后端实测报告（util / timing / power）
├── build/                  测试数据与 RTL 输出（脚本生成）
└── Makefile
```

---

## 2. 体系结构

```
        AXI4 主接口（读 A、读 B、写 D）
                     │
        ┌────────────┴─────────────┐
        │      top.v  主控 FSM     │
        │  LOAD_A → LOAD_B → CALC → STORE
        └──┬───────────────┬───────┘
           │               │
   ┌───────▼──────┐ ┌──────▼───────┐        ┌──────────────┐
   │  load_a      │ │  load_b      │        │  d_store     │
   │ beat 解包    │ │ beat 解包    │        │ 8×8 结果缓冲 │
   └───────┬──────┘ └──────┬───────┘        └──────▲───────┘
           │               │                       │ 每 tile 快照
   ┌───────▼──────┐ ┌──────▼───────┐        ┌──────┴───────┐
   │  mem_a       │ │  mem_b       │        │  8×8 SA      │
   │ 4×16列×8行   │ │ 4×8列×2bank  │──datar─▶  (8×8 PE)   │
   └──────────────┘ └──────────────┘        └──────────────┘
        ▲ a_addr(16×3)     ▲ b_addr(8×4)
        └──────── sa_core 喂数地址 ─────────┘
```

**分块方式**：阵列固定 8×8，一个输出 tile = A 的 8 行 × K=16 列、B 的 K=16 行 × 8 列。
M/8 × N/8 个输出 tile 依次复用同一个阵列（M、N 最大 32），所以 M=N=32 时一共 16 个 tile。

**脉动喂数规则**（r 为轮次，K=16）：

| 位置 | 第 r 轮送入 | 有效条件 |
|---|---|---|
| 第 i 行左端 | `A[i][r-i]` | `0 ≤ r-i < 16` |
| 第 j 列顶端 | `B[r-j][j]` | `0 ≤ r-j < 16` |

A 沿行向右、B 沿列向下各流动一拍，于是 `PE(i,j)` 在每一轮拿到的两个操作数 k 相同，
正好完成 k = 0..15 的乘累加。数据在 r = 22 喂完，再空转若干拍把流水线排空，总线数
`ROUNDS = K + 2×8 − 2 = 30`。

**存储组织**：A 按「列」分 bank（4 个 tile 行块 × 16 个列 RAM × 8 行），一轮可并行读出
16 个元素供对角线取数；B 同样按列分 bank，并拆成奇偶两个 bank，这样 INT4 + N=8 时一个
AXI beat 跨两行也能一拍写完，不需要反压。

**BRAM 化**：`block_ram` 用 `(* ram_style = "block" *)` + 同步读口（读数据打一拍），
Vivado 会把它推断成 RAMB36 而不是分布式 RAM。由此带来三点时序/结构上的调整：

1. 读数据比地址晚一拍 → `sa_core` 的 `tick` 也延后一拍（`tick_q`），并且取数/有效位用
   `round-1` 对齐，否则 PE 会锁存到下一轮的操作数。
2. 存储的块选择（`rsel`）和 B 的 bank 选择都要跟着打一拍再选数据。
3. 结果缓冲 `d_mem`（512×64 bit）只有一个写口，而 8×8 阵列一拍出 64 个结果，
   因此先用 64 个快照寄存器抓住整个 tile，再用 32 拍搬进 BRAM。

注意 A/B 缓冲因为「每列独立行地址 + 一拍并行 16 个元素」的脉动喂数需求，天然是
**宽而浅**（每 lane 8 深），BRAM 利用率不高；这是该数据流的固有代价，若要优化需要
先把 A 预斜存（skewed layout）改成按行广播。

**节拍**：每个 PE 完成一次乘累加后置 `ready`，阵列把 64 个 `ready` 与起来，
全部就绪才发下一个 `tick`。节拍周期因此等于 MAC 的真实延迟，由串行乘法器的小块数决定
（INT4 1 块、INT8 4 块、INT16 16 块、FP16 9 块、BF16 4 块、FP32 36 块），
不需要按精度手调常数，也不会出现「使能与地址相位对不上」的隐式时序约定。

为了把关键路径压到 BRAM 读 + 少量组合逻辑，喂数路径上还有两级流水：
`BRAM 同步读 (1 拍) → 阵列入口寄存器 (1 拍)`，因此 `round_d = round-1` 用于取数对齐，
PE 的 `tick` 相应晚两拍（`tick_q1/tick_q2`）；乘法器的结果也打了一拍再送加法器
（`result_q`），把「尾数规格化 + 结果选择」从 PE 加法器的路径上拿掉。

---

## 3. 精度与位宽

| dtype | 模式 | 输入位宽 | 累加器 | 每 64 bit beat 元素数 | 说明 |
|---|---|---|---|---|---|
| 0 | INT4 | 4 bit 有符号 | INT32 | 16 | |
| 1 | INT8 | 8 bit 有符号 | INT32 | 8 | 课程基线要求 |
| 2 | INT16 | 16 bit 有符号 | INT32 | 4 | 课程第 11 项要求（新增） |
| 3 | FP16 | 16 bit | FP16 | 4 | |
| 4 | BF16 | 16 bit | BF16 | 4 | |
| 5 | FP32 | 32 bit | FP32 | 2 | |

整数模式统一 32 bit 有符号累加（乘法器内部把 4 bit 小块按符号-幅值拆开后累加，
INT16 是 16 个小块、16 拍完成一次乘法）。浮点模式复用原比赛的串行尾数乘法 +
对齐/规格化加法器，**是截断实现（不做舍入）**，精度见第 7 节。

形状约束：`K = 16` 固定；`M`、`N` 为 8 的倍数且不超过 32（`m_tiles`、`n_tiles` ∈ 1..4）。

---

## 4. 接口

```verilog
module top #(
    parameter C_AXI_ID_WIDTH = 1, C_AXI_ADDR_WIDTH = 32, C_AXI_DATA_WIDTH = 64
)(
    input clk, rst_n,
    // AXI4 主接口（读 A/B，写 D）
    ... M_AXI_* ...,
    // 控制
    input        start,     // 至少 1 拍，上升沿启动
    input [3:0]  dtype,     // 见精度表
    input [2:0]  m_tiles,   // M/8，1..4
    input [2:0]  n_tiles,   // N/8，1..4
    output       busy,
    output       done       // 完成脉冲，1 拍
);
```

`start` 之前把 `dtype/m_tiles/n_tiles` 打稳；一次矩阵乘期间不要再改。

**存储器映射**（与 `tb/axi_slave_mem.v` 一致）：

| 区域 | 地址 | 内容 |
|---|---|---|
| A | `0x0000` | M×16，行主序 |
| B | `0x1000` | 16×N，行主序 |
| D | `0x3000` | M×N，行主序（FP16/BF16 为 16 bit，其余 32 bit） |

数据排布与 Python 脚本一致：每个 64 bit 字写一行 16 字符 hex，大端字节序，
元素紧密排列（INT4 两个一字节、高半字节在前）。

---

## 5. 计算流程与周期

```
IDLE ──start──▶ LOAD_A ──▶ LOAD_B ──▶ [ tile 循环 ] ──▶ STORE ──▶ DONE
                                        │  CALC  → 阵列算一个 8×8 tile
                                        │  SNAP  → 结果快照进 d_store
                                        └─ 直到 m_tiles × n_tiles 个 tile 完成
```

实测周期（Verilator，从 `start` 到 `done`，含 AXI 装载与回写）：

| 用例 | 总周期 | 每 tile |
|---|---|---|
| INT4 8×8×16（1 tile） | 394 | 394 |
| INT8 8×8×16（1 tile） | 484 | 484 |
| INT16 8×8×16（1 tile） | 946 | 946 |
| FP16 8×8×16（1 tile） | 803 | 803 |
| BF16 8×8×16（1 tile） | 653 | 653 |
| FP32 8×8×16（1 tile） | 1780 | 1780 |
| INT8 16×16×16（4 tile） | 1792 | ≈448 |
| INT8 32×32×16（16 tile） | 6880 | ≈430 |
| FP32 16×16×16（4 tile） | 6544 | ≈1636 |

一个 tile 是 8×8×16 = 1024 次乘累加，INT8 约 430 拍完成（含数据搬运），
平均约 2.4 MAC/cycle，而阵列峰值是 64 MAC/cycle —— 瓶颈在「每拍只做一个 4×4 小块乘法」
的串行乘法器上。这是比赛版本用面积换能量的取舍，本工程保留了它；若要提吞吐，
可以把乘法器宽度提高（4→8 bit 小块）或改成流水线乘法器。

---

## 6. 相对比赛版本做了什么

**删掉**
- `+C`：`block_C`、`mem_C_write_control`、`data_process` 里的 C 读入与打包，PE 的 `C` 端口。
- 稀疏化：`sparsity.v`、`extract_topk.v`、`top_k.v`、`cmp.v` 及相关地址逻辑。
- 混合模式 MP1/MP2/MP3 与 4 阵列并行（`matrix_type` 选择 16×16/32×8/8×32 的 2×2 阵列方案），
  改为 1 个 8×8 阵列 + tile 循环。

**修掉的问题**（原版存在，会导致结果错或难以复用）
1. **同一根线双驱动**：原 `AXI_Full` 内部自己产生 `M_AXI_ARADDR` / `M_AXI_WDATA`，
   顶层又接到 `AXI_Control` / `data_process` 上。新 `axi_master.v` 把地址和写数据都改成输入。
2. **INT8/INT4 部分积符号扩展错误**：`a0×b0` 是两个无符号半字节，原代码按有符号扩展，
   结果为负时会多减 256。这是原版 INT8 结果对不上 `D.hex` 的直接原因。
3. **FP 指数加法位宽溢出**：`A_e + B_e + 127` 若用 8 bit 字面量相加会在 255 以上回绕，
   导致结果变成 ±inf。已改为 9 bit / 6 bit 上下文相加。
4. **beat 与写地址错位**：测试从机里写数据与写地址/使能不同拍寄存，背靠背 beat 会错位一拍，
   已加 `mem_wdata_d`。
5. **tile 之间累加器未清零**：PE 只在 IDLE 响应 `load`，第二个 tile 起会把上一个 tile 的结果累加进去，
   已改成任意状态都响应 `load`。
6. `type` 是 SystemVerilog 关键字，原代码用它做端口名，Verilator 无法编译，已统一改名。

---

## 7. 验证

依赖：`verilator >= 5.0`、`python3` + `numpy`。

```bash
cd course_pj
make test                 # 全部用例
make test CASE=int8       # 只跑 int8 相关
```

脚本做的事就是比赛里那一套，只是统一了入口：

1. `sw/gen_data.py --dtype int8 --m 16 --n 16 --k 16 --outdir build/x`
   生成 `a.hex` / `b.hex` / `expected.hex` / `meta.txt`（hex 打包与原脚本一致）。
2. Verilator 编译（构建目录放在 `~/.cache/course_pj_sim`，因为 GNU make 不支持含空格的路径），
   带 plusarg 跑仿真：`+A= +B= +D_OUT= +DWORDS= +DTYPE= +MT= +NT=`。
3. `sw/check.py` 比对：整数逐元素完全一致；浮点按容差。

浮点容差的取法：
- **FP32**：相对误差 ≤ 1e-4（实测中位数 ~1.5e-7）。
- **FP16**：相对误差 ≤ 8e-2（实测最坏 6.4e-2，截断加法器逐步累积）。
- **BF16**：绝对误差 ≤ 输出动态范围的 3%（实测最坏 2.2%）。BF16 尾数只有 8 bit，
  截断累加在深度抵消（结果远小于各项）时相对误差会被放大，所以按输出范围判定。

**回归结果（16/16 PASS）**

| 用例 | 结果 |
|---|---|
| INT8 8×8 / 16×16 / 8×32 / 32×8 / 24×16 / 32×32 | 逐位一致 |
| INT4 8×8 / 16×16 | 逐位一致 |
| INT16 8×8 / 16×16 / 16×24 | 逐位一致 |
| FP16 8×8 / 16×16 | 相对误差 ≤ 6.4e-2 |
| BF16 8×8 | 绝对误差 ≤ 2.2% 输出范围 |
| FP32 8×8 / 16×16 | 相对误差 ≤ 1e-4 |

---

## 8. 已知限制 / 后续可做

- **K 固定 16**：所有数据块的 K 维都是 16。若需要 K > 16，可在 tile 循环里再加一层
  k-block 循环（阵列本身支持跨轮累加，只需不清零累加器）。
- **INT16 累加溢出**：输出按 INT32 处理，K=16 时要求 |a|·|b| 之和不超过 2³¹，
  测试数据取在 ±512 以内。若需要更宽的累加，可把累加器扩到 40 bit。
- **吞吐**：串行乘法器决定了每 tile 约 360~430 拍，若要提吞吐需改乘法器结构。
- **浮点精度**：FP16/BF16 累加器是截断实现，未做 RNE 舍入；BF16 在抵消场景误差较大。
- **后端**：RTL 全部可综合（Verilog-2001），A/B/D 存储已改为 BRAM 推断；
  综合脚本见 `rtl/synth.tcl`（Vivado 批处理，200 MHz 约束），
  综合与实现结果见第 9 节。
- 原比赛工程里的 AXI 从机存储器模型只用于仿真（`tb/`），不在综合文件列表里。

---

## 9. 与原工程的对应关系

| 本工程 | 比赛工程 |
|---|---|
| `rtl/multiplier.v`、`adder.v`、`float_*.v` | 同名文件（改了 dtype 编码、修了位宽/符号问题、加了 INT16） |
| `rtl/pe.v`、`PE_unit.v` | 同名文件（去掉 C，改成 ready/tick 握手，固定 8×8） |
| `rtl/mem_a.v`、`mem_b.v` | `block_A.v`、`block_B.v`（B 增加奇偶 bank） |
| `rtl/load_a.v`、`load_b.v` | `mem_A_write_control.v`、`mem_B_write_control.v`（去掉按 `matrix_type` 的分支） |
| `rtl/axi_master.v` | `AXI_FulI.v`（去掉内部地址/写数据产生） |
| `rtl/sa_core.v` + `top.v` 主控 | `new_controller.v` + `AXI_Control.v`（去 C、去稀疏、加 tile 循环） |
| `rtl/d_store.v` | `data_process.v`（按行主序通用打包） |

原比赛工程 `../project_1_srcs/` 未做任何改动，方便对照。


---

## 9. 综合与实现

脚本：`rtl/synth.tcl`（Vivado 2020.2 批处理），约束：`constrs/top.xdc`。
流程：`synth_design → opt_design → place_design → phys_opt_design → route_design`，
输出 `util_route.rpt`、`timing_route.rpt`、`power.rpt` 和两个 checkpoint。

```bash
vivado -mode batch -source rtl/synth.tcl -log vivado.log
```

### 9.1 器件选择

综合后 **159,206 个 LUT**（8×8 阵列 × 64 个 PE，每个 PE 都带完整的
多精度乘法器 + 浮点对齐/规格化加法器），因此小器件放不下：

| 器件 | LUT 容量 | 结果 |
|---|---|---|
| xc7a100tcsg324-1 | 63,400 | 需要 160k，超 253%，place 前 DRC 报错 |
| xc7a200tfbg676-2 | 134,600 | 需要 159,831，仍超，`UTLZ-1` 报错 |
| xc7k410tffg900-2 | 254,200 | 60% 利用率，100 MHz 收敛（服务器上实测） |
| **xczu7ev-ffvc1156-2-e（ZCU104）** | 230,400 | **约 69% 利用率，推荐用于板级验证** |

（比赛用的 VCU118 / XCU9P 有 1.18M LUT，余量最大，但本机节点内存 7 GB、
Vivado 综合时 OOM，故改用 Kintex-7 410T。改回 VU9P 只需改 `synth.tcl` 里的 `part`。）

### 9.2 资源利用率（post-route, xc7k410tffg900-2）

| 资源 | 用量 | 可用 | 占比 |
|---|---|---|---|
| Slice LUTs | 159,206 | 254,200 | 62.6% |
| Block RAM Tile | 64（128 × RAMB18） | 795 | 8.1% |
| DSP48 | 0 | 1,540 | 0% |
| 触发器 | 见 `util_route.rpt` | 508,400 | — |

- A/B 缓冲和结果缓冲都成功推断成 **BRAM**（128 个 RAMB18），没有掉回分布式 RAM。
- DSP 为 0 是因为乘法器是 4×4 小块串行累加（面积换能量），不是 DSP 阵列。

### 9.3 时序：200 MHz 未收敛（课程要求的"真实工具失败记录"）

在 5 ns（200 MHz）约束下实现完成，结果：

```
Setup : 93225 Failing Endpoints, Worst Slack -5.356 ns
Hold  :     0 Failing Endpoints, Worst Slack  0.054 ns
```

即当前结构能跑到的最高频率约 **1 / (5.0 + 5.36) ≈ 96 MHz**。

定位过程与结论：

1. 第一次跑出来的最差路径是 **输入端口 `dtype` → PE 加法器**（-3.78 ns）。
   `dtype` 要扇出到 64 个 PE 选择运算模式，是典型的准静态配置信号，
   已在 XDC 里加 `set_false_path -from [get_ports {dtype m_tiles n_tiles}]`。
2. 加完约束后最差路径变成 **PE 内部 `opB_reg → u_add/result_reg`**：
   `Data Path Delay 8.125 ns（logic 1.197 ns / route 6.928 ns）`，
   延迟的 **85% 是走线**，说明瓶颈不是逻辑级数（只有 17 级），而是阵列在 410T 上
   铺开后的长走线 + 相邻 PE 之间没有流水寄存器。
3. 想真正跑 200 MHz 需要结构性改造（PE 间插流水寄存器 / 把浮点对齐-规格化拆成两级），
   超出了本次"裁剪比赛工程"的范围，因此按 **100 MHz（10 ns）** 重新实现验证时序收敛。

### 9.4 时序收敛过程（三次迭代）

| 版本 | 改动 | 时钟 | WNS | 违例端点 |
|---|---|---|---|---|
| v1 | 比赛结构裁剪后的初版 | 5 ns (200 MHz) | -5.356 ns | 93,225 |
| v2 | + 乘法器输出打拍、阵列入口打拍、tick 重新对齐 | 10 ns (100 MHz) | -0.734 ns | 77 |
| v2+ | + `phys_opt_design` | 10 ns | -0.707 ns | 93 |
| v3 | + `M_AXI_WLAST` 寄存器化 + AXI 输出寄存器打进 IOB | 10 ns | **+0.090 ns** | **0** |

v2 的 77 条违例全部是 **「寄存器 → 顶层 AXI 引脚」** 的板级路径，与阵列内部无关
（内部最差路径满足 10 ns）。最后一步的修复只动了两处、不涉及数据通路：

1. `M_AXI_WLAST` 原来是 `WVALID & (w_cnt == BURST)` 的组合输出，改为在进入最后一拍时
   预先寄存（`wlast_q`），消除「寄存器 → LUT → 引脚」；
2. XDC 里 `set_property IOB TRUE`，把 AXI 输出寄存器打包进 IOB，Tco 从纳秒级降到亚纳秒。

> v2+ 与 v3 之间还试过一次把输出延迟放宽到 3 ns，结果反而退化到 -2.44 ns，
> 说明瓶颈是引脚路径的布线而不是约束松紧，这条弯路也记录在这里。

### 9.5 最终 PPA（xc7k410tffg900-2 @ 100 MHz，服务器实测）

> 这一组数据是在集群上用 Kintex-7 410T 跑出来的；现在工程默认器件已改为
> **ZCU104（xczu7ev-ffvc1156-2-e）**，在本地重新综合/实现后数值会不同
> （UltraScale+ 的 -2 速度等级通常更快，100 MHz 有余量，可以试 150~200 MHz）。

| 指标 | 数值 |
|---|---|
| WNS / WHS | **+0.090 ns / +0.050 ns**（0 违例） |
| Slice LUTs | 152,683 / 254,200 (60.1%) |
| Slice Registers | 74,813 / 508,400 (14.7%) |
| Block RAM Tile | 64 / 795 (8.1%) |
| DSP48 | 0 / 1,540 |
| 功耗（vectorless 估算） | 1.630 W（动态 1.425 W + 静态 0.205 W） |

复现：

```bash
# 集群上
export EDA_BASE=/capsule/eda && module load vivado/2020
cd course_pj && vivado -mode batch -source rtl/synth.tcl -log vivado.log
# 产物：util_route.rpt / timing_route.rpt / power.rpt / post_route.dcp
```

### 9.6 想上 200 MHz 还差什么

内部路径在 100 MHz 下已收敛，200 MHz 需要把阵列的节奏再切细：

- PE 之间（A 向右、B 向下）各插一级流水寄存器，把「读操作数 → 乘 → 累加」拆成多拍
  （当前一个 PE 的一轮 MAC 已经分 MUL/ADD 两态，但操作数转发与累加仍在同一拍完成）；
- 浮点加法器的「对齐 → 相加 → 规格化」已经分态，但如果要 5 ns，需要把 25 bit 的规格化移位再拆一级；
- 或用 `synth_design -retiming` 让工具自动重定时。

这些都会增加控制复杂度，超出本次「裁剪比赛工程 + BRAM 化 + 跑通后端」的范围，
留作后续工作。


---

## 10. 在 Vivado 里打开这个工程

工程已经在仓库里了——**直接打开 `course_pj/sa_proj/sa_proj.xpr`** 即可
（器件 xc7k410tffg900-2，综合顶层 `top`，仿真顶层 `tb_top`，
源码用 `$PPRDIR/../rtl` 相对路径引用，整个 `course_pj` 目录拷到任何机器都能开）。

```
course_pj/
├── sa_proj/
│   ├── sa_proj.xpr                 ← 双击打开
│   └── sa_proj.runs/
│       ├── synth_1/top.dcp         综合网表（已完成）
│       └── impl_1/top_routed.dcp   布线后网表（已完成，WNS +0.090 ns）
├── rtl/  tb/  constrs/     被 .xpr 引用的源码（相对路径）
├── report/                 本次实现的 timing / util / power 报告
├── create_project.tcl      想重建工程/换器件时用（生成同名 .xpr）
└── run_sim_gui.tcl         GUI 里一键跑仿真
```

工程里**已经带着跑完的综合/实现结果**：打开 `.xpr` 后 Design Runs 面板显示
`synth_1` / `impl_1` 都是 Completed，双击 `impl_1` → **Open Implemented Design**
就能看布局布线、Device 视图和时序。

> 为了控制体积（243 MB → 117 MB），打包时去掉了实现过程中的中间 checkpoint
> （`top_opt.dcp` / `top_placed.dcp` / `top_physopt.dcp`）和 `.cache/.hw`。
> 这些只影响「Reset Run 后从头重跑」时的中间产物，**打开看结果不需要**；
> 真要重跑，Vivado 会自己重新生成。

### 跑综合 / 实现

打开 `.xpr` 后点 **Run Synthesis → Run Implementation**，约束（100 MHz、IOB 打包）
已经在 `constrs/top.xdc` 里。想批处理的话：

```bash
vivado -mode batch -source rtl/synth.tcl -log vivado.log
```

### 跑仿真

打开 `.xpr` 后，在 Tcl Console 里：

```tcl
source run_sim_gui.tcl
```

脚本会自动把 `build/<用例>/a.hex、b.hex` 的绝对路径填进 plusarg，再
`launch_simulation; run all`。换用例改脚本顶部的 `CASE` 变量即可
（默认 `int8_16x16x16`，其它用例名见脚本里的 switch 表）。

跑完比对：

```bash
python sw/check.py --dtype int8 --m 16 --n 16 \
    --expected build/int8_16x16x16/expected.hex \
    --rtl     build/int8_16x16x16/D_rtl_xsim.txt
```

> testbench 是通过 plusarg 读数据的：
> `A / B / D_OUT / DWORDS / DTYPE / MT / NT`，
> 手工跑仿真时在 Simulation Settings → `xsim.simulate.xsim.more_options` 里填这 7 个参数。

### 换器件 / 重建工程

```bash
vivado -mode batch -source create_project.tcl
```

会在 `course_pj/sa_systolic/` 下生成一个新工程（源码同样是相对引用）。
换器件改脚本开头的 `set part`——注意设计需要 **≥160k LUT**，
Artix-7 100T/200T 放不下，实测最小可用 Kintex-7 410T。
