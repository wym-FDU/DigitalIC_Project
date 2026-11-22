`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: top
// Description: 8x8 脉动阵列矩阵乘法加速器（D = A x B，A 只做乘法不做累加初值）。
//              - 固定 8x8 PE 阵列
//              - 多精度：INT4 / INT8 / INT16 / FP16 / BF16 / FP32
//              - 通过 AXI4 主接口从外部存储器读 A、B，写回 D
//              - 形状：M、N 为 8 的倍数（最多 32），K 固定 16；
//                M/8 x N/8 个输出 tile 依次复用同一个阵列
//
// 存储器映射（与 testbench 从机一致）：
//   A: 0x0000   B: 0x1000   D: 0x3000
//
// 控制约定：
//   start 至少保持 1 个周期，dtype/m_tiles/n_tiles 在 start 前稳定；
//   busy 期间不要再改这些输入；done 输出 1 个周期的完成脉冲。
//////////////////////////////////////////////////////////////////////////////////

module top #(
    parameter integer C_AXI_ID_WIDTH   = 1,
    parameter integer C_AXI_ADDR_WIDTH = 32,
    parameter integer C_AXI_DATA_WIDTH = 64
)(
    input  wire        clk,
    input  wire        rst_n,

    // AXI4 主接口
    output wire [C_AXI_ID_WIDTH-1:0]   M_AXI_AWID,
    output wire [C_AXI_ADDR_WIDTH-1:0] M_AXI_AWADDR,
    output wire [7:0]   M_AXI_AWLEN,
    output wire [2:0]   M_AXI_AWSIZE,
    output wire [1:0]   M_AXI_AWBURST,
    output wire         M_AXI_AWLOCK,
    output wire [3:0]   M_AXI_AWCACHE,
    output wire [2:0]   M_AXI_AWPROT,
    output wire         M_AXI_AWVALID,
    input  wire         M_AXI_AWREADY,
    output wire [C_AXI_DATA_WIDTH-1:0] M_AXI_WDATA,
    output wire [C_AXI_DATA_WIDTH/8-1:0] M_AXI_WSTRB,
    output wire         M_AXI_WLAST,
    output wire         M_AXI_WVALID,
    input  wire         M_AXI_WREADY,
    input  wire [C_AXI_ID_WIDTH-1:0] M_AXI_BID,
    input  wire [1:0]   M_AXI_BRESP,
    input  wire         M_AXI_BVALID,
    output wire         M_AXI_BREADY,
    output wire [C_AXI_ID_WIDTH-1:0] M_AXI_ARID,
    output wire [C_AXI_ADDR_WIDTH-1:0] M_AXI_ARADDR,
    output wire [7:0]   M_AXI_ARLEN,
    output wire [2:0]   M_AXI_ARSIZE,
    output wire [1:0]   M_AXI_ARBURST,
    output wire         M_AXI_ARLOCK,
    output wire [3:0]   M_AXI_ARCACHE,
    output wire [2:0]   M_AXI_ARPROT,
    output wire         M_AXI_ARVALID,
    input  wire         M_AXI_ARREADY,
    input  wire [C_AXI_ID_WIDTH-1:0] M_AXI_RID,
    input  wire [C_AXI_DATA_WIDTH-1:0] M_AXI_RDATA,
    input  wire [1:0]   M_AXI_RRESP,
    input  wire         M_AXI_RLAST,
    input  wire         M_AXI_RVALID,
    output wire         M_AXI_RREADY,

    // 控制
    input  wire        start,
    input  wire [3:0]  dtype,       // 0=INT4 1=INT8 2=INT16 3=FP16 4=BF16 5=FP32
    input  wire [2:0]  m_tiles,     // M/8, 1..4
    input  wire [2:0]  n_tiles,     // N/8, 1..4
    output reg         busy,
    output reg         done
);
    localparam A_BASE = 32'h0000,
               B_BASE = 32'h1000,
               D_BASE = 32'h3000;

    // ---------------- 形状/精度换算 ----------------
    function [31:0] wbits(input [3:0] dt);
        case (dt)
            4'd0:    wbits = 32'd4;
            4'd1:    wbits = 32'd8;
            4'd2, 4'd3, 4'd4: wbits = 32'd16;
            default: wbits = 32'd32;
        endcase
    endfunction

    function [31:0] wbits_out(input [3:0] dt);
        case (dt)
            4'd3, 4'd4: wbits_out = 32'd16;
            default:    wbits_out = 32'd32;
        endcase
    endfunction

    wire [31:0] wb  = wbits(dtype);
    wire [31:0] wbo = wbits_out(dtype);

    wire [31:0] a_bursts = (({30'b0, m_tiles} * 32'd128 * wb) + 32'd1023) >> 10;
    wire [31:0] b_bursts = (({30'b0, n_tiles} * 32'd128 * wb) + 32'd1023) >> 10;
    wire [31:0] d_bursts = (({30'b0, m_tiles} * {30'b0, n_tiles} * 32'd64 * wbo) + 32'd1023) >> 10;

    // ---------------- AXI 主设备 ----------------
    wire        start_read, start_write, read_done, write_done;
    wire [31:0] read_addr, write_addr;
    wire        r_beat, w_beat;
    wire [63:0] w_data;

    axi_master #(
        .C_M_AXI_ID_WIDTH(C_AXI_ID_WIDTH),
        .C_M_AXI_ADDR_WIDTH(C_AXI_ADDR_WIDTH),
        .C_M_AXI_DATA_WIDTH(C_AXI_DATA_WIDTH)
    ) u_master (
        .clk(clk), .rst_n(rst_n),
        .start_read(start_read), .read_addr(read_addr), .read_done(read_done),
        .start_write(start_write), .write_addr(write_addr), .write_done(write_done),
        .write_data(w_data),
        .r_beat(r_beat), .w_beat(w_beat),
        .M_AXI_AWID(M_AXI_AWID), .M_AXI_AWADDR(M_AXI_AWADDR), .M_AXI_AWLEN(M_AXI_AWLEN),
        .M_AXI_AWSIZE(M_AXI_AWSIZE), .M_AXI_AWBURST(M_AXI_AWBURST), .M_AXI_AWLOCK(M_AXI_AWLOCK),
        .M_AXI_AWCACHE(M_AXI_AWCACHE), .M_AXI_AWPROT(M_AXI_AWPROT),
        .M_AXI_AWVALID(M_AXI_AWVALID), .M_AXI_AWREADY(M_AXI_AWREADY),
        .M_AXI_WDATA(M_AXI_WDATA), .M_AXI_WSTRB(M_AXI_WSTRB), .M_AXI_WLAST(M_AXI_WLAST),
        .M_AXI_WVALID(M_AXI_WVALID), .M_AXI_WREADY(M_AXI_WREADY),
        .M_AXI_BID(M_AXI_BID), .M_AXI_BRESP(M_AXI_BRESP),
        .M_AXI_BVALID(M_AXI_BVALID), .M_AXI_BREADY(M_AXI_BREADY),
        .M_AXI_ARID(M_AXI_ARID), .M_AXI_ARADDR(M_AXI_ARADDR), .M_AXI_ARLEN(M_AXI_ARLEN),
        .M_AXI_ARSIZE(M_AXI_ARSIZE), .M_AXI_ARBURST(M_AXI_ARBURST), .M_AXI_ARLOCK(M_AXI_ARLOCK),
        .M_AXI_ARCACHE(M_AXI_ARCACHE), .M_AXI_ARPROT(M_AXI_ARPROT),
        .M_AXI_ARVALID(M_AXI_ARVALID), .M_AXI_ARREADY(M_AXI_ARREADY),
        .M_AXI_RID(M_AXI_RID), .M_AXI_RDATA(M_AXI_RDATA), .M_AXI_RRESP(M_AXI_RRESP),
        .M_AXI_RLAST(M_AXI_RLAST), .M_AXI_RVALID(M_AXI_RVALID), .M_AXI_RREADY(M_AXI_RREADY)
    );

    // ---------------- 装载阶段 ----------------
    reg a_phase, b_phase;
    wire load_phase = a_phase | b_phase;

    wire [4*16-1:0]   a_we;
    wire [4*16*3-1:0] a_waddr;
    wire [4*16*32-1:0] a_wdata;

    load_a u_load_a (
        .clk(clk), .rst_n(rst_n), .dtype(dtype), .m_tiles(m_tiles),
        .load_phase(a_phase), .beat(r_beat & a_phase), .rdata(M_AXI_RDATA),
        .we(a_we), .waddr(a_waddr), .wdata(a_wdata)
    );

    wire [4*8*2-1:0]    b_we;
    wire [4*8*2*3-1:0]  b_waddr;
    wire [4*8*2*32-1:0] b_wdata;

    load_b u_load_b (
        .clk(clk), .rst_n(rst_n), .dtype(dtype), .n_tiles(n_tiles),
        .load_phase(b_phase), .beat(r_beat & b_phase), .rdata(M_AXI_RDATA),
        .we(b_we), .waddr(b_waddr), .wdata(b_wdata)
    );

    // ---------------- 片上缓冲 ----------------
    wire [16*3-1:0] a_raddr;
    wire [8*4-1:0]  b_raddr;
    wire [16*32-1:0] a_datar;
    wire [8*32-1:0]  b_datar;

    reg [1:0] tile_r, tile_c;

    mem_a u_mem_a (
        .clk(clk), .load_phase(load_phase),
        .we(a_we), .waddr(a_waddr), .wdata(a_wdata),
        .raddr(a_raddr), .rsel(tile_r), .rdata(a_datar)
    );

    mem_b u_mem_b (
        .clk(clk), .load_phase(load_phase),
        .we(b_we), .waddr(b_waddr), .wdata(b_wdata),
        .raddr(b_raddr), .rsel(tile_c), .rdata(b_datar)
    );

    // ---------------- 脉动阵列 ----------------
    wire          sa_start;
    wire          sa_done;
    wire [8*8*32-1:0] sa_result;

    sa_core u_sa (
        .clk(clk), .rst_n(rst_n), .dtype(dtype),
        .start(sa_start),
        .a_datar(a_datar), .b_datar(b_datar),
        .a_addr(a_raddr), .b_addr(b_raddr),
        .result_flat(sa_result), .done(sa_done)
    );

    // ---------------- 结果缓冲 ----------------
    wire snap_en;
    wire snap_done;
    wire store_start;

    d_store u_dstore (
        .clk(clk), .rst_n(rst_n), .dtype(dtype), .n_tiles(n_tiles),
        .snap_en(snap_en), .tile_r(tile_r), .tile_c(tile_c),
        .snap_data(sa_result),
        .snap_done(snap_done),
        .store_start(store_start), .beat_ack(w_beat), .wdata(w_data)
    );

    // ---------------- 主控 FSM ----------------
    localparam S_IDLE = 4'd0,
               S_AREQ = 4'd1,
               S_AWAIT= 4'd2,
               S_CALC = 4'd3,
               S_CWAIT= 4'd4,
               S_SNAP = 4'd5,
               S_COPY = 4'd9,
               S_WREQ = 4'd6,
               S_WWAIT= 4'd7,
               S_DONE = 4'd8;

    reg [3:0]  state;
    reg [7:0]  burst_cnt;

    reg        rd_req, wr_req;
    assign start_read  = rd_req;
    assign start_write = wr_req;
    assign read_addr   = (a_phase ? A_BASE : B_BASE) + {burst_cnt, 7'b0};
    assign write_addr  = D_BASE + {burst_cnt, 7'b0};

    reg calc_req;
    assign sa_start   = calc_req;
    assign snap_en    = (state == S_SNAP);
    assign store_start = (state == S_WREQ) && (burst_cnt == 8'd0);

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            state     <= S_IDLE;
            burst_cnt <= 8'd0;
            tile_r    <= 2'd0;
            tile_c    <= 2'd0;
            a_phase   <= 1'b0;
            b_phase   <= 1'b0;
            rd_req    <= 1'b0;
            wr_req    <= 1'b0;
            calc_req  <= 1'b0;
            busy      <= 1'b0;
            done      <= 1'b0;
        end
        else begin
            case(state)
                S_IDLE: begin
                    busy      <= 1'b0;
                    rd_req    <= 1'b0;
                    wr_req    <= 1'b0;
                    calc_req  <= 1'b0;
                    a_phase   <= 1'b0;
                    b_phase   <= 1'b0;
                    burst_cnt <= 8'd0;
                    tile_r    <= 2'd0;
                    tile_c    <= 2'd0;
                    if(start) begin
                        done    <= 1'b0;   // done 保持到下一次 start
                        busy    <= 1'b1;
                        a_phase <= 1'b1;
                        state   <= S_AREQ;
                    end
                end

                // ---- 读 A / B ----
                S_AREQ: begin
                    rd_req <= 1'b1;
                    state  <= S_AWAIT;
                end
                S_AWAIT: begin
                    rd_req <= 1'b0;
                    if(read_done) begin
                        if(a_phase) begin
                            if(burst_cnt + 8'd1 == a_bursts[7:0]) begin
                                // A 读完，切到 B
                                a_phase   <= 1'b0;
                                b_phase   <= 1'b1;
                                burst_cnt <= 8'd0;
                                state     <= S_AREQ;
                            end
                            else begin
                                burst_cnt <= burst_cnt + 8'd1;
                                state     <= S_AREQ;
                            end
                        end
                        else begin
                            if(burst_cnt + 8'd1 == b_bursts[7:0]) begin
                                // A、B 都读完，进入计算
                                b_phase   <= 1'b0;
                                burst_cnt <= 8'd0;
                                state     <= S_CALC;
                            end
                            else begin
                                burst_cnt <= burst_cnt + 8'd1;
                                state     <= S_AREQ;
                            end
                        end
                    end
                end

                // ---- 计算一个 tile ----
                S_CALC: begin
                    calc_req <= 1'b1;
                    state    <= S_CWAIT;
                end
                S_CWAIT: begin
                    calc_req <= 1'b0;
                    if(sa_done) state <= S_SNAP;
                end
                S_SNAP: begin
                    // 本拍把整个 8x8 tile 抓进快照寄存器
                    state <= S_COPY;
                end
                S_COPY: begin
                    // 32 拍搬进结果 BRAM，然后推进 tile 坐标
                    if(snap_done) begin
                        if(tile_c + 2'd1 == n_tiles) begin
                            tile_c <= 2'd0;
                            if(tile_r + 2'd1 == m_tiles) begin
                                burst_cnt <= 8'd0;
                                state     <= S_WREQ;
                            end
                            else begin
                                tile_r <= tile_r + 2'd1;
                                state  <= S_CALC;
                            end
                        end
                        else begin
                            tile_c <= tile_c + 2'd1;
                            state  <= S_CALC;
                        end
                    end
                end

                // ---- 写回 D ----
                S_WREQ: begin
                    wr_req <= 1'b1;
                    state  <= S_WWAIT;
                end
                S_WWAIT: begin
                    wr_req <= 1'b0;
                    if(write_done) begin
                        burst_cnt <= burst_cnt + 8'd1;
                        if(burst_cnt + 8'd1 == d_bursts[7:0]) begin
                            burst_cnt <= 8'd0;
                            state     <= S_DONE;
                        end
                        else begin
                            state <= S_WREQ;
                        end
                    end
                end

                S_DONE: begin
                    done  <= 1'b1;
                    busy  <= 1'b0;
                    state <= S_IDLE;
                end
                default: state <= S_IDLE;
            endcase
        end
    end
endmodule
