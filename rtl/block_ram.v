`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: block_ram
// Description: 单写口、同步读口 RAM。
//              读数据打一拍（RAM 的 READ_FIRST 时序），这样 Vivado 才能把它
//              推断成 RAMB36 而不是分布式 RAM；属性 ram_style 显式指定用 BRAM。
//              综合时可通过 `SYNTH_BRAM 关掉这个属性（不影响功能）。
//////////////////////////////////////////////////////////////////////////////////

module block_ram #(
    parameter MEM_ADDR_WIDTH = 5,
    parameter MEM_DATA_WIDTH = 32,
    parameter MEM_NUMBER     = 32      // 深度
)(
    input                        clk,
    input                        we,
    input  [MEM_ADDR_WIDTH-1:0]  addr,
    input  [MEM_DATA_WIDTH-1:0]  dataw,
    output reg [MEM_DATA_WIDTH-1:0] datar
);

`ifdef SYNTH_NO_BRAM
    (* ram_style = "distributed" *) reg [MEM_DATA_WIDTH-1:0] ram [MEM_NUMBER-1:0];
`else
    (* ram_style = "block" *) reg [MEM_DATA_WIDTH-1:0] ram [MEM_NUMBER-1:0];
`endif

    always @(posedge clk) begin
        if (we) ram[addr] <= dataw;
        datar <= ram[addr];
    end
endmodule
