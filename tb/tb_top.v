`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: tb_top
// Description: 顶层 testbench。DUT 通过 AXI4 与一个存储器从机相连；
//              A/B 数据文件、D 输出文件由 plusarg 指定：
//                +A=...  +B=...  +D_OUT=...  +DTYPE=n  +MT=n  +NT=n
//////////////////////////////////////////////////////////////////////////////////

module tb_top();
    parameter integer C_AXI_ID_WIDTH   = 1;
    parameter integer C_AXI_ADDR_WIDTH = 32;
    parameter integer C_AXI_DATA_WIDTH = 64;

    reg clk;
    reg rst_n;

    wire [C_AXI_ID_WIDTH-1:0]   S_AXI_AWID;
    wire [C_AXI_ADDR_WIDTH-1:0] S_AXI_AWADDR;
    wire [7:0]  S_AXI_AWLEN;
    wire [2:0]  S_AXI_AWSIZE;
    wire [1:0]  S_AXI_AWBURST;
    wire        S_AXI_AWLOCK;
    wire [3:0]  S_AXI_AWCACHE;
    wire [2:0]  S_AXI_AWPROT;
    wire        S_AXI_AWVALID;
    wire        S_AXI_AWREADY;
    wire [C_AXI_DATA_WIDTH-1:0]   S_AXI_WDATA;
    wire [C_AXI_DATA_WIDTH/8-1:0] S_AXI_WSTRB;
    wire        S_AXI_WLAST;
    wire        S_AXI_WVALID;
    wire        S_AXI_WREADY;
    wire [C_AXI_ID_WIDTH-1:0] S_AXI_BID;
    wire [1:0]  S_AXI_BRESP;
    wire        S_AXI_BVALID;
    wire        S_AXI_BREADY;
    wire [C_AXI_ID_WIDTH-1:0]   S_AXI_ARID;
    wire [C_AXI_ADDR_WIDTH-1:0] S_AXI_ARADDR;
    wire [7:0]  S_AXI_ARLEN;
    wire [2:0]  S_AXI_ARSIZE;
    wire [1:0]  S_AXI_ARBURST;
    wire        S_AXI_ARLOCK;
    wire [3:0]  S_AXI_ARCACHE;
    wire [2:0]  S_AXI_ARPROT;
    wire        S_AXI_ARVALID;
    wire        S_AXI_ARREADY;
    wire [C_AXI_ID_WIDTH-1:0] S_AXI_RID;
    wire [C_AXI_DATA_WIDTH-1:0] S_AXI_RDATA;
    wire [1:0]  S_AXI_RRESP;
    wire        S_AXI_RLAST;
    wire        S_AXI_RVALID;
    wire        S_AXI_RREADY;

    reg  start;
    reg  [3:0] dtype;
    reg  [2:0] m_tiles, n_tiles;
    wire busy, done;
    reg  dump_req;

    top #(
        .C_AXI_ID_WIDTH(C_AXI_ID_WIDTH),
        .C_AXI_ADDR_WIDTH(C_AXI_ADDR_WIDTH),
        .C_AXI_DATA_WIDTH(C_AXI_DATA_WIDTH)
    ) u_dut (
        .clk(clk), .rst_n(rst_n),
        .M_AXI_AWID(S_AXI_AWID), .M_AXI_AWADDR(S_AXI_AWADDR), .M_AXI_AWLEN(S_AXI_AWLEN),
        .M_AXI_AWSIZE(S_AXI_AWSIZE), .M_AXI_AWBURST(S_AXI_AWBURST), .M_AXI_AWLOCK(S_AXI_AWLOCK),
        .M_AXI_AWCACHE(S_AXI_AWCACHE), .M_AXI_AWPROT(S_AXI_AWPROT),
        .M_AXI_AWVALID(S_AXI_AWVALID), .M_AXI_AWREADY(S_AXI_AWREADY),
        .M_AXI_WDATA(S_AXI_WDATA), .M_AXI_WSTRB(S_AXI_WSTRB), .M_AXI_WLAST(S_AXI_WLAST),
        .M_AXI_WVALID(S_AXI_WVALID), .M_AXI_WREADY(S_AXI_WREADY),
        .M_AXI_BID(S_AXI_BID), .M_AXI_BRESP(S_AXI_BRESP),
        .M_AXI_BVALID(S_AXI_BVALID), .M_AXI_BREADY(S_AXI_BREADY),
        .M_AXI_ARID(S_AXI_ARID), .M_AXI_ARADDR(S_AXI_ARADDR), .M_AXI_ARLEN(S_AXI_ARLEN),
        .M_AXI_ARSIZE(S_AXI_ARSIZE), .M_AXI_ARBURST(S_AXI_ARBURST), .M_AXI_ARLOCK(S_AXI_ARLOCK),
        .M_AXI_ARCACHE(S_AXI_ARCACHE), .M_AXI_ARPROT(S_AXI_ARPROT),
        .M_AXI_ARVALID(S_AXI_ARVALID), .M_AXI_ARREADY(S_AXI_ARREADY),
        .M_AXI_RID(S_AXI_RID), .M_AXI_RDATA(S_AXI_RDATA), .M_AXI_RRESP(S_AXI_RRESP),
        .M_AXI_RLAST(S_AXI_RLAST), .M_AXI_RVALID(S_AXI_RVALID), .M_AXI_RREADY(S_AXI_RREADY),
        .start(start), .dtype(dtype), .m_tiles(m_tiles), .n_tiles(n_tiles),
        .busy(busy), .done(done)
    );

    axi_slave_mem u_slave (
        .S_AXI_ACLK(clk), .S_AXI_ARESETN(rst_n),
        .S_AXI_AWID(S_AXI_AWID), .S_AXI_AWADDR(S_AXI_AWADDR), .S_AXI_AWLEN(S_AXI_AWLEN),
        .S_AXI_AWSIZE(S_AXI_AWSIZE), .S_AXI_AWBURST(S_AXI_AWBURST), .S_AXI_AWLOCK(S_AXI_AWLOCK),
        .S_AXI_AWCACHE(S_AXI_AWCACHE), .S_AXI_AWPROT(S_AXI_AWPROT), .S_AXI_AWQOS(4'b0),
        .S_AXI_AWREGION(4'b0), .S_AXI_AWUSER(1'b0),
        .S_AXI_AWVALID(S_AXI_AWVALID), .S_AXI_AWREADY(S_AXI_AWREADY),
        .S_AXI_WDATA(S_AXI_WDATA), .S_AXI_WSTRB(S_AXI_WSTRB), .S_AXI_WUSER(1'b0),
        .S_AXI_WLAST(S_AXI_WLAST), .S_AXI_WVALID(S_AXI_WVALID), .S_AXI_WREADY(S_AXI_WREADY),
        .S_AXI_BID(S_AXI_BID), .S_AXI_BRESP(S_AXI_BRESP), .S_AXI_BUSER(),
        .S_AXI_BVALID(S_AXI_BVALID), .S_AXI_BREADY(S_AXI_BREADY),
        .S_AXI_ARID(S_AXI_ARID), .S_AXI_ARADDR(S_AXI_ARADDR), .S_AXI_ARLEN(S_AXI_ARLEN),
        .S_AXI_ARSIZE(S_AXI_ARSIZE), .S_AXI_ARBURST(S_AXI_ARBURST), .S_AXI_ARLOCK(S_AXI_ARLOCK),
        .S_AXI_ARCACHE(S_AXI_ARCACHE), .S_AXI_ARPROT(S_AXI_ARPROT), .S_AXI_ARQOS(4'b0),
        .S_AXI_ARREGION(4'b0), .S_AXI_ARUSER(1'b0),
        .S_AXI_ARVALID(S_AXI_ARVALID), .S_AXI_ARREADY(S_AXI_ARREADY),
        .S_AXI_RID(S_AXI_RID), .S_AXI_RDATA(S_AXI_RDATA), .S_AXI_RRESP(S_AXI_RRESP),
        .S_AXI_RUSER(), .S_AXI_RLAST(S_AXI_RLAST), .S_AXI_RVALID(S_AXI_RVALID),
        .S_AXI_RREADY(S_AXI_RREADY),
        .dump_req(dump_req)
    );

    always #5 clk = ~clk;

    integer n_cycles;
    integer dt_i, mt_i, nt_i;

    initial begin
        clk      = 1'b0;
        rst_n    = 1'b0;
        start    = 1'b0;
        dump_req = 1'b0;
        dtype    = 4'd1;
        m_tiles  = 2'd1;
        n_tiles  = 2'd1;

        // 先读进 integer 再赋值：直接读进 2 bit 寄存器会把 4 截成 0
        dt_i = 1; mt_i = 1; nt_i = 1;
        if(!$value$plusargs("DTYPE=%d", dt_i)) dt_i = 1;
        if(!$value$plusargs("MT=%d",    mt_i)) mt_i = 1;
        if(!$value$plusargs("NT=%d",    nt_i)) nt_i = 1;
        dtype   = dt_i[3:0];
        m_tiles = mt_i[2:0];
        n_tiles = nt_i[2:0];

        #105 rst_n = 1'b1;
        #50  start = 1'b1;
        #20  start = 1'b0;

        n_cycles = 0;
        while (!done && n_cycles < 3000000) begin
            @(negedge clk);
            n_cycles = n_cycles + 1;
        end

        if (!done) begin
            $display("[TB] TIMEOUT after %0d cycles", n_cycles);
            $finish;
        end

        $display("[TB] done after %0d cycles", n_cycles);
        #100 dump_req = 1'b1;
        #40  dump_req = 1'b0;
        #100 $finish;
    end
endmodule
