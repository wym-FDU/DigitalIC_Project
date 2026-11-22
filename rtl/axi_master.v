`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: axi_master
// Description: 极简 AXI4 主设备：一次事务 = 一个 16 beat、64 bit 的 INCR 突发
//              （128 Byte）。读、写各自独立 FSM，不重叠，因此不需要 outstanding。
//              相比比赛版本：地址与写数据都由外部给出，去掉了模板里
//              “自己递增地址、自己产生写数据”的逻辑，消除了同一根线多驱动的问题。
//////////////////////////////////////////////////////////////////////////////////

module axi_master #(
    parameter integer C_M_AXI_ID_WIDTH   = 1,
    parameter integer C_M_AXI_ADDR_WIDTH = 32,
    parameter integer C_M_AXI_DATA_WIDTH = 64,
    parameter integer C_M_AXI_BURST_LEN  = 16
)(
    input  wire        clk,
    input  wire        rst_n,

    // 事务控制
    input  wire        start_read,
    input  wire [31:0] read_addr,
    output reg         read_done,
    input  wire        start_write,
    input  wire [31:0] write_addr,
    output reg         write_done,
    input  wire [63:0] write_data,

    // 节拍指示（供片上缓冲/输出打包使用）
    output wire        r_beat,
    output wire        w_beat,

    // AXI4 主接口
    output wire [C_M_AXI_ID_WIDTH-1:0]   M_AXI_AWID,
    output reg  [C_M_AXI_ADDR_WIDTH-1:0] M_AXI_AWADDR,
    output wire [7:0]   M_AXI_AWLEN,
    output wire [2:0]   M_AXI_AWSIZE,
    output wire [1:0]   M_AXI_AWBURST,
    output wire         M_AXI_AWLOCK,
    output wire [3:0]   M_AXI_AWCACHE,
    output wire [2:0]   M_AXI_AWPROT,
    output reg          M_AXI_AWVALID,
    input  wire         M_AXI_AWREADY,
    output wire [C_M_AXI_DATA_WIDTH-1:0] M_AXI_WDATA,
    output wire [C_M_AXI_DATA_WIDTH/8-1:0] M_AXI_WSTRB,
    output wire         M_AXI_WLAST,
    output reg          M_AXI_WVALID,
    input  wire         M_AXI_WREADY,
    input  wire [C_M_AXI_ID_WIDTH-1:0] M_AXI_BID,
    input  wire [1:0]   M_AXI_BRESP,
    input  wire         M_AXI_BVALID,
    output reg          M_AXI_BREADY,
    output wire [C_M_AXI_ID_WIDTH-1:0] M_AXI_ARID,
    output reg  [C_M_AXI_ADDR_WIDTH-1:0] M_AXI_ARADDR,
    output wire [7:0]   M_AXI_ARLEN,
    output wire [2:0]   M_AXI_ARSIZE,
    output wire [1:0]   M_AXI_ARBURST,
    output wire         M_AXI_ARLOCK,
    output wire [3:0]   M_AXI_ARCACHE,
    output wire [2:0]   M_AXI_ARPROT,
    output reg          M_AXI_ARVALID,
    input  wire         M_AXI_ARREADY,
    input  wire [C_M_AXI_ID_WIDTH-1:0] M_AXI_RID,
    input  wire [C_M_AXI_DATA_WIDTH-1:0] M_AXI_RDATA,
    input  wire [1:0]   M_AXI_RRESP,
    input  wire         M_AXI_RLAST,
    input  wire         M_AXI_RVALID,
    output reg          M_AXI_RREADY
);
    localparam [7:0] BURST = C_M_AXI_BURST_LEN - 1;

    assign M_AXI_AWID    = {C_M_AXI_ID_WIDTH{1'b0}};
    assign M_AXI_ARID    = {C_M_AXI_ID_WIDTH{1'b0}};
    assign M_AXI_AWLEN   = BURST;
    assign M_AXI_ARLEN   = BURST;
    assign M_AXI_AWSIZE  = 3'b011;   // 8 Byte
    assign M_AXI_ARSIZE  = 3'b011;
    assign M_AXI_AWBURST = 2'b01;    // INCR
    assign M_AXI_ARBURST = 2'b01;
    assign M_AXI_AWLOCK  = 1'b0;
    assign M_AXI_ARLOCK  = 1'b0;
    assign M_AXI_AWCACHE = 4'b0011;
    assign M_AXI_ARCACHE = 4'b0011;
    assign M_AXI_AWPROT  = 3'b000;
    assign M_AXI_ARPROT  = 3'b000;
    assign M_AXI_WSTRB   = {(C_M_AXI_DATA_WIDTH/8){1'b1}};
    assign M_AXI_WDATA   = write_data;

    assign r_beat = M_AXI_RVALID & M_AXI_RREADY;
    assign w_beat = M_AXI_WVALID & M_AXI_WREADY;
    reg  [7:0] w_cnt;   // 写 beat 计数
    reg        wlast_q; // WLAST 打一拍，避免"寄存器->引脚"的长路径
    assign M_AXI_WLAST = wlast_q;

    // ---------------- 读通道 ----------------
    localparam R_IDLE = 2'd0, R_AR = 2'd1, R_DATA = 2'd2, R_END = 2'd3;
    reg [1:0] r_state;
    reg [7:0] r_cnt;

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            r_state    <= R_IDLE;
            M_AXI_ARVALID <= 1'b0;
            M_AXI_ARADDR  <= 32'b0;
            M_AXI_RREADY  <= 1'b0;
            read_done  <= 1'b0;
            r_cnt      <= 8'b0;
        end
        else begin
            case(r_state)
                R_IDLE: begin
                    read_done <= 1'b0;
                    if(start_read) begin
                        M_AXI_ARADDR  <= read_addr;
                        M_AXI_ARVALID <= 1'b1;
                        r_cnt         <= 8'b0;
                        r_state       <= R_AR;
                    end
                end
                R_AR: begin
                    if(M_AXI_ARREADY) begin
                        M_AXI_ARVALID <= 1'b0;
                        M_AXI_RREADY  <= 1'b1;
                        r_state       <= R_DATA;
                    end
                end
                R_DATA: begin
                    if(M_AXI_RVALID && M_AXI_RREADY) begin
                        if(r_cnt == BURST) begin
                            M_AXI_RREADY <= 1'b0;
                            read_done    <= 1'b1;
                            r_state      <= R_END;
                        end
                        else begin
                            r_cnt <= r_cnt + 8'd1;
                        end
                    end
                end
                R_END: begin
                    read_done <= 1'b0;
                    r_state   <= R_IDLE;
                end
            endcase
        end
    end

    // ---------------- 写通道 ----------------
    localparam W_IDLE = 2'd0, W_AW = 2'd1, W_DATA = 2'd2, W_RESP = 2'd3;
    reg [1:0] w_state;

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            w_state       <= W_IDLE;
            wlast_q       <= 1'b0;
            M_AXI_AWVALID <= 1'b0;
            M_AXI_AWADDR  <= 32'b0;
            M_AXI_WVALID  <= 1'b0;
            M_AXI_BREADY  <= 1'b0;
            write_done    <= 1'b0;
            w_cnt         <= 8'b0;
        end
        else begin
            case(w_state)
                W_IDLE: begin
                    write_done <= 1'b0;
                    if(start_write) begin
                        M_AXI_AWADDR  <= write_addr;
                        M_AXI_AWVALID <= 1'b1;
                        w_cnt         <= 8'b0;
                        w_state       <= W_AW;
                    end
                end
                W_AW: begin
                    if(M_AXI_AWREADY) begin
                        M_AXI_AWVALID <= 1'b0;
                        M_AXI_WVALID  <= 1'b1;
                        w_state       <= W_DATA;
                    end
                end
                W_DATA: begin
                    wlast_q <= (w_cnt == BURST - 8'd1);  // 进入第 15 拍时置起，覆盖最后一拍
                    if(M_AXI_WREADY && M_AXI_WVALID) begin
                        if(w_cnt == BURST) begin
                            M_AXI_WVALID <= 1'b0;
                            M_AXI_BREADY <= 1'b1;
                            w_state      <= W_RESP;
                        end
                        else begin
                            w_cnt <= w_cnt + 8'd1;
                        end
                    end
                end
                W_RESP: begin
                    if(M_AXI_BVALID) begin
                        M_AXI_BREADY <= 1'b0;
                        write_done   <= 1'b1;
                        w_state      <= W_IDLE;
                    end
                end
            endcase
        end
    end
endmodule
