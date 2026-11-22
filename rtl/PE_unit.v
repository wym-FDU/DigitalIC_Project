`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: PE_unit
// Description: 8x8 脉动阵列（固定规模）。
//              - 每行最左侧输入 A 的一行元素，A 沿行向右流动（up -> down）
//              - 每列最上方输入 B 的一列元素，B 沿列向下流动（left -> right）
//              - 每个 PE 做乘累加，结果在本地累加（output stationary）
//              相比比赛版本去掉了 matrixC_in，并且阵列规模固定为 8x8。
//////////////////////////////////////////////////////////////////////////////////

module PE_unit #(
    parameter ARRAY_M    = 8,
    parameter ARRAY_N    = 8,
    parameter DATA_WIDTH = 32
)(
    input  clk,
    input  rst_n,
    input  [3:0]  dtype,
    input  load,
    input  tick,
    input  [ARRAY_M*DATA_WIDTH-1:0] a_in,   // 8 行，每行 1 个元素
    input  [ARRAY_N*DATA_WIDTH-1:0] b_in,   // 8 列，每列 1 个元素
    output [ARRAY_M*ARRAY_N*DATA_WIDTH-1:0] result_out,
    output                                  ready
);
    wire [DATA_WIDTH-1:0] up_wire   [ARRAY_M-1:0][ARRAY_N-1:0];
    wire [DATA_WIDTH-1:0] left_wire [ARRAY_M-1:0][ARRAY_N-1:0];
    wire [DATA_WIDTH-1:0] down_wire [ARRAY_M-1:0][ARRAY_N-1:0];
    wire [DATA_WIDTH-1:0] right_wire[ARRAY_M-1:0][ARRAY_N-1:0];
    wire [DATA_WIDTH-1:0] res_wire  [ARRAY_M-1:0][ARRAY_N-1:0];
    wire [ARRAY_M*ARRAY_N-1:0] ready_wire;
    assign ready = &ready_wire;

    genvar i, j;
    generate
        for (i = 0; i < ARRAY_M; i = i + 1) begin : g_row
            assign up_wire[i][0] = a_in[i*DATA_WIDTH +: DATA_WIDTH];
            for (j = 1; j < ARRAY_N; j = j + 1) begin : g_col
                assign up_wire[i][j] = down_wire[i][j-1];
            end
        end
        for (j = 0; j < ARRAY_N; j = j + 1) begin : g_colin
            assign left_wire[0][j] = b_in[j*DATA_WIDTH +: DATA_WIDTH];
            for (i = 1; i < ARRAY_M; i = i + 1) begin : g_rowin
                assign left_wire[i][j] = right_wire[i-1][j];
            end
        end
        for (i = 0; i < ARRAY_M; i = i + 1) begin : g_pe_row
            for (j = 0; j < ARRAY_N; j = j + 1) begin : g_pe
                pe u_pe(
                    .clk(clk), .rst_n(rst_n), .dtype(dtype),
                    .load(load), .tick(tick),
                    .up(up_wire[i][j]),
                    .left(left_wire[i][j]),
                    .right(right_wire[i][j]),
                    .down(down_wire[i][j]),
                    .result(res_wire[i][j]),
                    .ready(ready_wire[i*ARRAY_N + j])
                );
                assign result_out[(i*ARRAY_N+j)*DATA_WIDTH +: DATA_WIDTH] = res_wire[i][j];
            end
        end
    endgenerate
endmodule
