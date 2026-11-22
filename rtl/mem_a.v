`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: mem_a
// Description: A 矩阵片上缓冲。按“列”分 bank：
//              4 个 tile 行块 x 16 个列 RAM，每个 RAM 深 8（8 行）。
//              这样一轮可并行读出 16 个元素，供脉动阵列按对角线取数；
//              每列独立的行地址是脉动喂数的前提，所以宽度换深度是必然的。
//
//              BRAM 化：block_ram 内部是同步读（读数据打一拍），因此
//              rsel（tile 行块选择）也要跟着打一拍再选数据。
//////////////////////////////////////////////////////////////////////////////////

module mem_a(
    input                clk,
    input                load_phase,   // 1: 用写地址；0: 用读地址（计算阶段）
    input  [4*16-1:0]    we,           // [block][col]
    input  [4*16*3-1:0]  waddr,        // [block][col] 行地址
    input  [4*16*32-1:0] wdata,        // [block][col] 写数据
    input  [16*3-1:0]    raddr,        // [col] 行地址
    input  [1:0]         rsel,         // 计算时选择哪一个 tile 行块
    output [16*32-1:0]   rdata
);
    wire [4*16*32-1:0] dr;
    reg  [1:0]         rsel_q;

    always @(posedge clk) rsel_q <= rsel;

    genvar b, c;
    generate
        for (b = 0; b < 4; b = b + 1) begin : g_blk
            for (c = 0; c < 16; c = c + 1) begin : g_col
                wire [2:0] ram_addr = load_phase ? waddr[(b*16 + c)*3 +: 3]
                                                 : raddr[c*3 +: 3];
                block_ram #(.MEM_ADDR_WIDTH(3), .MEM_DATA_WIDTH(32), .MEM_NUMBER(8)) u_ram (
                    .clk(clk),
                    .we(we[b*16 + c] & load_phase),
                    .addr(ram_addr),
                    .dataw(wdata[(b*16 + c)*32 +: 32]),
                    .datar(dr[(b*16 + c)*32 +: 32])
                );
            end
        end
    endgenerate

    // 64 个 lane 里选出当前 tile 行块对应的 16 个
    assign rdata = dr >> (rsel_q * 512);
endmodule
