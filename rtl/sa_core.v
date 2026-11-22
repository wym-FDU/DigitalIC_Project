`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: sa_core
// Description: 8x8 脉动阵列的一次“tile 计算”控制。
//              一个 tile = A 的 8 行 x K=16 列，B 的 K=16 行 x 8 列，输出 8x8。
//
//              喂数规则（K=16，r 为轮次）：
//                第 i 行在 r 时刻收到 A[i][r-i]      （0 <= r-i < 16）
//                第 j 列在 r 时刻收到 B[r-j][j]      （0 <= r-j < 16）
//              A 沿行向右、B 沿列向下各流动一拍，于是 PE(i,j) 在每一轮拿到的
//              两个操作数的 k 相同，正好做 k = 0..15 的乘累加。
//              r 从 0 走到 22 喂完数据，再空转若干拍把流水线排空。
//
//              地址生成：A 的第 c 列在 r 时刻读第 (r-c) 行，B 的第 j 列读第 (r-j) 行。
//////////////////////////////////////////////////////////////////////////////////

module sa_core #(
    parameter K = 16
)(
    input               clk,
    input               rst_n,
    input      [3:0]    dtype,
    input               start,          // 单周期脉冲：开始一个 tile
    input      [16*32-1:0] a_datar,
    input      [8*32-1:0]  b_datar,
    output     [16*3-1:0]  a_addr,
    output     [8*4-1:0]   b_addr,
    output     [8*8*32-1:0] result_flat,
    output reg             done         // 单周期脉冲
);
    localparam ROUNDS   = K + 2*8 - 2;        // 30

    // 节拍由阵列的 ready 握手决定：所有 PE 都完成上一次乘累加后
    // 才发出下一个 tick，因此与各精度的 MAC 延迟无关，不需要手调周期常数。
    reg [5:0]  round;
    reg        load;
    reg  [2:0] state;
    localparam IDLE = 3'd0, LOAD = 3'd1, RUN = 3'd2, DRAIN_S = 3'd3, DRAIN_W = 3'd5, FIN = 3'd4;

    // 数据到 PE 的路径是：BRAM(读数据晚 1 拍) + 阵列入口寄存器(再晚 1 拍)，
    // 所以 PE 的 tick 要比 round 晚两拍；用 tick_q1/q2 做“已发过”的标志，
    // 避免 all_ready 仍然为 1 时重复发 tick。
    wire all_ready;
    reg  tick_q1, tick_q2;
    wire tick_raw = (state == RUN) && all_ready && !tick_q1 && !tick_q2;

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            tick_q1 <= 1'b0;
            tick_q2 <= 1'b0;
        end
        else begin
            tick_q1 <= tick_raw;
            tick_q2 <= tick_q1;
        end
    end

    // 取数/有效位与 round 对齐：round_d 对应的才是当前 a_in/b_in 里的数据
    wire [5:0] round_d = round - 6'd1;

    // ---------------- 喂数地址 ----------------
    genvar c, i, j;
    generate
        for (c = 0; c < 16; c = c + 1) begin : g_a_addr
            assign a_addr[c*3 +: 3] = (round - c);   // 取低 3 bit 即 (r-c) mod 8
        end
        for (j = 0; j < 8; j = j + 1) begin : g_b_addr
            assign b_addr[j*4 +: 4] = (round - j);   // 取低 4 bit 即 (r-j) mod 16
        end
    endgenerate

    // ---------------- 阵列顶部/左侧输入 ----------------
    // 组合选出本轮的 8 个操作数后再打一拍送进阵列，
    // 把“BRAM 输出 → lane 选择”这段长走线从 PE 的输入路径上切掉
    wire [8*32-1:0] a_in_c, b_in_c;
    reg  [8*32-1:0] a_in, b_in;

    always @(posedge clk) begin
        a_in <= a_in_c;
        b_in <= b_in_c;
    end

    generate
        for (i = 0; i < 8; i = i + 1) begin : g_a_in
            wire [5:0] col = round_d - i;
            wire       vld = (col <= 6'd15);          // round >= i 且 k < 16
            assign a_in_c[i*32 +: 32] = vld ? a_datar[(col[3:0])*32 +: 32] : 32'b0;
        end
        for (j = 0; j < 8; j = j + 1) begin : g_b_in
            wire [5:0] row = round_d - j;
            wire       vld = (row <= 6'd15);
            assign b_in_c[j*32 +: 32] = vld ? b_datar[j*32 +: 32] : 32'b0;
        end
    endgenerate

    // ---------------- 8x8 阵列 ----------------
    PE_unit #(.ARRAY_M(8), .ARRAY_N(8), .DATA_WIDTH(32)) u_array (
        .clk(clk), .rst_n(rst_n), .dtype(dtype),
        .load(load), .tick(tick_q2),
        .a_in(a_in), .b_in(b_in),
        .result_out(result_flat),
        .ready(all_ready)
    );

    // 注意：col 为负数时（round < i），col[5] 为 1，vld 判断需要排除
    //       这里用无符号比较 col <= 15 会把负数回绕成大数，恰好判为无效，行为正确。

    // ---------------- 控制 ----------------
    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            state <= IDLE;
            round <= 6'd0;
            load  <= 1'b0;
            done  <= 1'b0;
        end
        else begin
            case(state)
                IDLE: begin
                    done <= 1'b0;
                    if(start) begin
                        round <= 6'd0;
                        load  <= 1'b1;
                        state <= LOAD;
                    end
                end
                LOAD: begin
                    load  <= 1'b0;
                    state <= RUN;
                end
                RUN: begin
                    if(tick_raw) begin
                        // 最后一轮也要把 round 推到 ROUNDS，否则 tick_q 晚一拍时
                        // 取到的是倒数第二轮的操作数
                        round <= round + 6'd1;
                        if(round == ROUNDS - 1) state <= DRAIN_S;
                    end
                end
                // 先等最后一个 tick 被 PE 吃掉（tick_q 晚一拍），再等 MAC 做完
                DRAIN_S: begin
                    if(tick_q2) state <= DRAIN_W;
                end
                DRAIN_W: begin
                    if(all_ready) begin
                        done  <= 1'b1;
                        state <= FIN;
                    end
                end
                FIN: begin
                    done <= 1'b0;
                    if(!start) state <= IDLE;
                end
                default: state <= IDLE;
            endcase
        end
    end
endmodule
