`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: float_encoder
// Description: 把 符号 + 阶码 + 48 bit 尾数积 归一化并打包成 IEEE 风格的
//              FP16 / BF16 / FP32。
//              ftype: 2'b01 = FP16, 2'b10 = FP32, 2'b11 = BF16
//////////////////////////////////////////////////////////////////////////////////

module float_encoder(
    input        x_s,
    input [7:0]  x_e,
    input [47:0] x_f,
    input [1:0]  ftype,
    output [31:0] x
);
    wire [7:0]  x_e_tmp;
    wire [47:0] x_f_tmp;

    assign x_e_tmp = ftype[0] ? (ftype[1] ? x_e + x_f[15] : x_e + x_f[21]) : x_e + x_f[47];
    assign x_f_tmp = ftype[0] ? (ftype[1] ? x_f >> x_f[15]    : x_f >> x_f[21])    : x_f >> x_f[47];

    assign x = ftype[0] ? (ftype[1] ? {16'b0, x_s, x_e_tmp, x_f_tmp[13:7]}
                                   : {16'b0, x_s, x_e_tmp[4:0], x_f_tmp[19:10]})
                        : {x_s, x_e_tmp, x_f_tmp[45:23]};
endmodule
