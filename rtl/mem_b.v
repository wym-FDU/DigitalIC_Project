`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: mem_b
// Description: B 矩阵片上缓冲。按“列”分 bank：
//              4 个 tile 列块 x 8 个列 RAM x 2 个 bank，每个 bank 深 8（共 16 行）。
//              拆成奇偶两个 bank 是为了让一个 AXI beat（INT4 + N=8 时会跨两行）
//              能在一个周期内写完，不需要反压。
//
//              BRAM 化之后读数据多一拍延迟，bank 选择也必须跟着打一拍，
//              否则会用新的行号去选旧的数据。
//////////////////////////////////////////////////////////////////////////////////

module mem_b(
    input                 clk,
    input                 load_phase,
    input  [4*8*2-1:0]    we,          // [block][col][bank]
    input  [4*8*2*3-1:0]  waddr,       // [block][col][bank] 3 bit 行内地址
    input  [4*8*2*32-1:0] wdata,       // [block][col][bank]
    input  [8*4-1:0]      raddr,       // [col] 4 bit 行号
    input  [1:0]          rsel,        // 计算时选择哪一个 tile 列块
    output [8*32-1:0]     rdata
);
    wire [4*8*32-1:0] dr;              // [block][col] 读数据
    wire [31:0]       db [0:4*8*2-1];   // [block][col][bank] 原始读数据
    reg  [8-1:0]      rbank_q;         // 读 bank 选择打一拍
    reg  [1:0]        rsel_q;
    integer           bi;

    always @(posedge clk) begin
        rsel_q <= rsel;
        for (bi = 0; bi < 8; bi = bi + 1) rbank_q[bi] <= raddr[bi*4];
    end

    genvar b, c, k;
    generate
        for (b = 0; b < 4; b = b + 1) begin : g_blk
            for (c = 0; c < 8; c = c + 1) begin : g_col
                for (k = 0; k < 2; k = k + 1) begin : g_bank
                    wire [2:0] ram_addr = load_phase ? waddr[((b*8 + c)*2 + k)*3 +: 3]
                                                     : raddr[c*4 + 1 +: 3];
                    block_ram #(.MEM_ADDR_WIDTH(3), .MEM_DATA_WIDTH(32), .MEM_NUMBER(8)) u_ram (
                        .clk(clk),
                        .we(we[(b*8 + c)*2 + k] & load_phase),
                        .addr(ram_addr),
                        .dataw(wdata[((b*8 + c)*2 + k)*32 +: 32]),
                        .datar(db[(b*8 + c)*2 + k])
                    );
                end
                // bank0 存偶数行，bank1 存奇数行
                assign dr[(b*8 + c)*32 +: 32] = rbank_q[c] ? db[(b*8 + c)*2 + 1]
                                                            : db[(b*8 + c)*2];
            end
        end
    endgenerate

    assign rdata = dr >> (rsel_q * 256);
endmodule
