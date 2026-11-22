`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: load_b
// Description: 把 AXI 读回来的 64 bit beat 拆元素写进 mem_b。
//              B 按行主序存放：第 n 个元素 = B[n/N][n%N]，N = n_tiles*8。
//              一个 beat 最多跨两行（INT4 + N=8 时），两行奇偶性不同，
//              因此分别落在两个 bank 上，可以一拍写完。
//////////////////////////////////////////////////////////////////////////////////

module load_b(
    input                 clk,
    input                 rst_n,
    input      [3:0]      dtype,
    input      [2:0]      n_tiles,
    input                 load_phase,
    input                 beat,
    input      [63:0]     rdata,
    output     [4*8*2-1:0]   we,       // [block][col][bank]
    output     [4*8*2*3-1:0] waddr,    // [block][col][bank]
    output     [4*8*2*32-1:0] wdata    // [block][col][bank]
);
    function [4:0] epb_of(input [3:0] dt);
        case (dt)
            4'd0:    epb_of = 5'd16;
            4'd1:    epb_of = 5'd8;
            4'd2, 4'd3, 4'd4: epb_of = 5'd4;
            default: epb_of = 5'd2;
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
    wire [5:0] N   = {n_tiles, 3'b000};          // 8 / 16 / 24 / 32

    // 有效元素计数：最后一个 burst 可能带有填充，超出 K*N 的部分丢弃
    reg  [11:0] beat_cnt;
    always @(posedge clk or negedge rst_n) begin
        if(!rst_n)           beat_cnt <= 12'd0;
        else if(!load_phase) beat_cnt <= 12'd0;
        else if(beat)        beat_cnt <= beat_cnt + 12'd1;
    end
    wire [11:0] n_elem   = beat_cnt << sh;
    wire        in_range = (n_elem < {N, 4'b0});

    // 当前 beat 的起始位置 (k, j)
    reg [3:0] k_cur;
    reg [5:0] j_cur;

    wire [5:0] j_end = j_cur + {1'b0, epb};      // 下一个 beat 的起始位置
    wire       wrap1 = (j_end >= N);
    wire [6:0] n2    = {N[5:0], 1'b0};          // 2*N
    wire       wrap2 = ({1'b0, j_end} >= n2);   // j_end >= 2*N

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            k_cur <= 4'd0;
            j_cur <= 6'd0;
        end
        else if(!load_phase) begin
            k_cur <= 4'd0;
            j_cur <= 6'd0;
        end
        else if(beat) begin
            // 一个 beat 可能跨 2 行（INT4 + N=8），要按整行数推进 k
            if(wrap2) begin
                k_cur <= k_cur + 4'd2;
                j_cur <= j_end - n2[5:0];
            end
            else if(wrap1) begin
                k_cur <= k_cur + 4'd1;
                j_cur <= j_end - N;
            end
            else begin
                j_cur <= j_end;
            end
        end
    end

    // 元素解包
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

    // 逐个元素译码到 (block, col, bank)，最多 64 个写口，互不冲突
    reg [63:0]        we_v;
    reg [31:0]        wd_v [0:63];
    reg [2:0]         wa_v [0:63];
    reg [5:0]         jj;
    reg [3:0]         row;
    integer idx;
    always @(*) begin
        we_v = 64'b0;
        jj   = 6'd0;
        row  = 4'd0;
        for (idx = 0; idx < 64; idx = idx + 1) begin
            wd_v[idx] = 32'b0;
            wa_v[idx] = 3'b0;
        end
        for (e = 0; e < 16; e = e + 1) begin
            if (e < epb && in_range) begin
                // 列 jj = j_cur + e；若 >= N 则换到下一行
                if ((j_cur + e) >= N) begin
                    jj  = j_cur + e - N;
                    row = k_cur + 4'd1;
                end
                else begin
                    jj  = j_cur + e;
                    row = k_cur;
                end
                idx       = ((jj >> 3) * 8 + (jj & 7)) * 2 + (row & 1);
                we_v[idx] = 1'b1;
                wa_v[idx] = row[3:1];
                wd_v[idx] = elem[e];
            end
        end
    end

    genvar w;
    generate
        for (w = 0; w < 64; w = w + 1) begin : g_w
            assign we[w]              = we_v[w] & load_phase & beat;
            assign waddr[w*3 +: 3]    = wa_v[w];
            assign wdata[w*32 +: 32]  = wd_v[w];
        end
    endgenerate
endmodule
