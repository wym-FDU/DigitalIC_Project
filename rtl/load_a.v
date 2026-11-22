`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: load_a
// Description: 把 AXI 读回来的 64 bit beat 拆成元素，写进 mem_a。
//              A 按行主序存放：第 n 个元素 = A[n/16][n%16]，
//              写进 tile 行块 (n/16)/8、列 (n%16)、行内地址 (n/16)%8。
//              一个 beat 内的元素都落在同一行，因此可以一拍并行写最多 16 个列 RAM。
//////////////////////////////////////////////////////////////////////////////////

module load_a(
    input                clk,
    input                rst_n,
    input      [3:0]     dtype,
    input      [2:0]     m_tiles,
    input                load_phase,     // A 装载阶段有效
    input                beat,           // 已接收一个 64 bit beat
    input      [63:0]    rdata,
    output     [4*16-1:0]    we,         // [block][col]
    output     [4*16*3-1:0]  waddr,      // [block][col]
    output     [4*16*32-1:0] wdata       // [block][col]
);
    // 每个 beat 的元素个数、每个元素的 bit 数
    function [4:0] epb_of(input [3:0] dt);
        case (dt)
            4'd0:    epb_of = 5'd16;              // INT4
            4'd1:    epb_of = 5'd8;               // INT8
            4'd2, 4'd3, 4'd4: epb_of = 5'd4;      // INT16 / FP16 / BF16
            default: epb_of = 5'd2;               // FP32
        endcase
    endfunction

    function [2:0] sh_of(input [4:0] epb);
        case (epb)
            5'd16:   sh_of = 3'd4;
            5'd8:    sh_of = 3'd3;
            5'd4:    sh_of = 3'd2;
            default: sh_of = 3'd1;
        endcase
    endfunction

    wire [4:0] epb = epb_of(dtype);
    wire [2:0] sh  = sh_of(epb);

    reg [11:0] beat_cnt;

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n)           beat_cnt <= 12'd0;
        else if(!load_phase) beat_cnt <= 12'd0;
        else if(beat)        beat_cnt <= beat_cnt + 12'd1;
    end

    wire [11:0] n        = beat_cnt << sh;               // 本 beat 首元素序号
    wire        in_range = (n < {m_tiles, 7'b0});        // m_tiles*128 个元素

    wire [7:0]  row      = n[11:4];
    wire [3:0]  colbase  = n[3:0];
    wire [1:0]  blk      = row[4:3];
    wire [2:0]  raddr_w  = row[2:0];

    // 元素解包（整数模式做符号扩展，浮点模式零扩展）
    reg [31:0] raw  [0:15];
    reg [31:0] elem [0:15];
    integer e;
    always @(*) begin
        for (e = 0; e < 16; e = e + 1) begin
            case (dtype)
                4'd0:    raw[e] = {28'b0, rdata[((60 - e*4)  & 63) +: 4]};
                4'd1:    raw[e] = {24'b0, rdata[((56 - e*8)  & 63) +: 8]};
                4'd2:    raw[e] = {16'b0, rdata[((48 - e*16) & 63) +: 16]};
                4'd3, 4'd4: raw[e] = {16'b0, rdata[((48 - e*16) & 63) +: 16]};
                default: raw[e] = rdata[((32 - e*32) & 63) +: 32];
            endcase
            elem[e] = (dtype == 4'd0) ? {{28{raw[e][3]}},  raw[e][3:0]}  :
                      (dtype == 4'd1) ? {{24{raw[e][7]}},  raw[e][7:0]}  :
                      (dtype == 4'd2) ? {{16{raw[e][15]}}, raw[e][15:0]} : raw[e];
        end
    end

    // 写掩码：列 [colbase, colbase+epb)
    wire [31:0] wmask = ((32'd1 << epb) - 32'd1) << colbase;

    genvar b, c;
    generate
        for (b = 0; b < 4; b = b + 1) begin : g_b
            for (c = 0; c < 16; c = c + 1) begin : g_c
                // 只在真正收到一个 beat 的那一拍写
                assign we[b*16 + c]              = beat & load_phase & in_range & (blk == b) & wmask[c];
                assign waddr[(b*16 + c)*3 +: 3]  = raddr_w;
                assign wdata[(b*16 + c)*32 +: 32] = elem[(c - colbase) & 15];
            end
        end
    endgenerate
endmodule
