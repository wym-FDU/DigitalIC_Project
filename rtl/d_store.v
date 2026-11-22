`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: d_store
// Description: 结果缓冲 + AXI 写数据打包。
//
//              BRAM 只有一个写口，而 8x8 阵列一拍出 64 个结果，所以：
//                1) 先用 64 个 32 bit 快照寄存器一拍抓住整个 tile；
//                2) 再用若干拍把快照搬进结果 BRAM（一个 64 bit 字放 2~4 个元素）。
//
//              结果 BRAM 的地址就是 AXI 的 beat 序号：
//                INT4/INT8/INT16/FP32：一个字 2 个元素（32 bit/元素）
//                FP16/BF16            ：一个字 4 个元素（16 bit/元素）
//              写回时按行主序，因此“字地址 = (row*N + col) / epb”。
//
//              读口是同步读，用“预取下一拍地址”的方式让数据在 beat 到来前就绪。
//////////////////////////////////////////////////////////////////////////////////

module d_store(
    input                   clk,
    input                   rst_n,
    input      [3:0]        dtype,
    input      [2:0]        n_tiles,
    // tile 结果快照
    input                   snap_en,       // 1 拍，抓住整个 8x8 tile
    input      [1:0]        tile_r,
    input      [1:0]        tile_c,
    input      [8*8*32-1:0] snap_data,
    output reg              snap_done,     // 快照搬运完成（1 拍）
    // 写回流
    input                   store_start,   // 进入写回阶段（1 拍）
    input                   beat_ack,      // 一个 64 bit beat 已被接收
    output     [63:0]       wdata
);
    wire       half = (dtype == 4'd3) || (dtype == 4'd4);   // FP16 / BF16
    wire [5:0] N    = {n_tiles, 3'b000};                    // 输出矩阵列数

    // ---------------- 一拍抓住整个 tile ----------------
    reg [31:0] snap [0:63];
    integer i;
    always @(posedge clk) begin
        if (snap_en)
            for (i = 0; i < 64; i = i + 1)
                snap[i] <= snap_data[i*32 +: 32];
    end

    // ---------------- 结果 BRAM：512 x 64 bit ----------------
`ifdef SYNTH_NO_BRAM
    (* ram_style = "distributed" *) reg [63:0] d_mem [0:511];
`else
    (* ram_style = "block" *) reg [63:0] d_mem [0:511];
`endif

    // ---------------- 快照 -> BRAM（一个 tile 32 或 16 个字）----------------
    reg  [5:0]  copy_cnt;
    reg         copying;

    wire [5:0]  e0        = half ? {copy_cnt[3:0], 2'b00} : {copy_cnt[4:0], 1'b0};
    wire [2:0]  row_local = e0[5:3];
    wire [2:0]  col_local = e0[2:0];
    wire [5:0]  row_g     = {tile_r, 3'b000} + {3'b000, row_local};
    wire [5:0]  col_g     = {tile_c, 3'b000} + {3'b000, col_local};
    wire [11:0] word_addr = ({6'b0, row_g} * N + {6'b0, col_g}) >> (half ? 2 : 1);

    wire [63:0] copy_data = half ?
        {snap[e0][15:0], snap[e0 + 6'd1][15:0], snap[e0 + 6'd2][15:0], snap[e0 + 6'd3][15:0]} :
        {snap[e0],      snap[e0 + 6'd1]};

    wire [5:0] copy_last = half ? 6'd15 : 6'd31;

    always @(posedge clk) begin
        if (snap_en) begin
            copying   <= 1'b1;
            copy_cnt  <= 6'd0;
            snap_done <= 1'b0;
        end
        else if (copying) begin
            d_mem[word_addr[8:0]] <= copy_data;
            if (copy_cnt == copy_last) begin
                copying   <= 1'b0;
                snap_done <= 1'b1;
            end
            else begin
                copy_cnt <= copy_cnt + 6'd1;
            end
        end
        else begin
            snap_done <= 1'b0;
        end
    end

    // ---------------- 写回：按 beat 序号顺序读 ----------------
    reg [8:0]  beat_idx;
    reg [63:0] d_q;

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n)           beat_idx <= 9'd0;
        else if(store_start) beat_idx <= 9'd0;
        else if(beat_ack)    beat_idx <= beat_idx + 9'd1;
    end

    // 同步读 + 预取：store_start 时先读第 0 个字，之后每收到一个 beat 预读下一个
    always @(posedge clk) begin
        if (store_start)   d_q <= d_mem[9'd0];
        else if (beat_ack) d_q <= d_mem[beat_idx + 9'd1];
    end

    assign wdata = d_q;
endmodule
