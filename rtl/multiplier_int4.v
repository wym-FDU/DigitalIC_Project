`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: multiplier_int4
// Description: 4x4 有符号乘法器，是 PE 中串行乘法器的基本运算单元。
//              asign/bsign 为 1 时把对应 4 bit 操作数按补码符号扩展，
//              因此同一模块既能做有符号 4x4 乘法，也能做无符号 4x4 乘法
//              （浮点尾数的小块乘法走无符号路径）。
//////////////////////////////////////////////////////////////////////////////////

module multiplier_int4 (
    input  [3:0] a,
    input  [3:0] b,
    input        asign,
    input        bsign,
    output [7:0] res,
    output       res_sign
);
    wire [7:0]  a_padding, b_padding;
    wire [15:0] res_padding;
    wire [3:0]  a_padding_bits, b_padding_bits;

    assign a_padding_bits = asign ? {4{a[3]}} : 4'b0;
    assign b_padding_bits = bsign ? {4{b[3]}} : 4'b0;
    assign a_padding      = {a_padding_bits, a};
    assign b_padding      = {b_padding_bits, b};
    assign res_padding    = a_padding * b_padding;
    assign res            = res_padding[7:0];
    assign res_sign       = asign | bsign;
endmodule
