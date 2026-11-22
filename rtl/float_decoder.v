`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: float_decoder
// Description: 把 FP16 / BF16 / FP32 拆成 符号、阶码(去偏置)、24 bit 尾数(含隐含 1)。
//              type: 2'b01 = FP16, 2'b10 = FP32, 2'b11 = BF16
//////////////////////////////////////////////////////////////////////////////////

module float_decoder(
    input  [31:0] x,
    input  [31:0] y,
    input  [1:0]  ftype,
    output        x_s,
    output [7:0]  x_e,
    output [23:0] x_f,
    output        y_s,
    output [7:0]  y_e,
    output [23:0] y_f
);
    assign x_s = ftype[0] ? x[15] : x[31];
    assign y_s = ftype[0] ? y[15] : y[31];

    assign x_e = (ftype == 2'b01) ? {3'b0, x[14:10]} - 8'd15  :
                 (ftype == 2'b11) ? x[14:7] - 8'd127         :
                                    x[30:23] - 8'd127;
    assign y_e = (ftype == 2'b01) ? {3'b0, y[14:10]} - 8'd15  :
                 (ftype == 2'b11) ? y[14:7] - 8'd127         :
                                    y[30:23] - 8'd127;

    assign x_f = (ftype == 2'b01) ? {13'b0, 1'b1, x[9:0]}  :
                 (ftype == 2'b11) ? {16'b0, 1'b1, x[6:0]}  :
                                    {1'b1, x[22:0]};
    assign y_f = (ftype == 2'b01) ? {13'b0, 1'b1, y[9:0]}  :
                 (ftype == 2'b11) ? {16'b0, 1'b1, y[6:0]}  :
                                    {1'b1, y[22:0]};
endmodule
