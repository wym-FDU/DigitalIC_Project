`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 2025/04/14 22:25:12
// Design Name: 
// Module Name: adder
// Project Name: 7 
// Target Devices: 
// Tool Versions: 
// Description: 
// 
// Dependencies: 
// 
// Revision:
// Revision 0.01 - File Created
// Additional Comments:
// 
//////////////////////////////////////////////////////////////////////////////////


module adder(
    input clk,
    input rst_n,
    input [3:0] add_type,
    input start,
    input [31:0] a,
    input [31:0] b,
    output reg [31:0] result,
    output reg done
);
    localparam INT4  = 4'd0,
               INT8  = 4'd1,
               INT16 = 4'd2,
               FP16  = 4'd3,
               BF16  = 4'd4,
               FP32  = 4'd5;

    localparam IDLE  = 3'd0,
               SPLIT = 3'd1,
               ALIGN = 3'd2,
               ADD   = 3'd3,
               NORM  = 3'd4,
               PACK  = 3'd5,
               DONE  = 3'd6;

    reg [2:0] state;

    reg a_fp16_sign;
    reg [4:0] a_fp16_expo;
    reg [9:0] a_fp16_frac;
    reg [10:0] a_fp16_frac_align;
    wire a_fp16_is_nan;
    wire a_fp16_is_inf;

    reg b_fp16_sign;
    reg [4:0] b_fp16_expo;
    reg [9:0] b_fp16_frac;
    reg [10:0] b_fp16_frac_align;
    wire b_fp16_is_nan;
    wire b_fp16_is_inf;

    reg fp16_result_sign;
    reg [4:0] fp16_result_expo;
    reg [11:0] fp16_result_frac;

    wire fp16_expo_diff_sign;
    wire [4:0] fp16_expo_diff_abs;

    reg a_fp32_sign;
    reg [7:0] a_fp32_expo;
    reg [22:0] a_fp32_frac;
    reg [23:0] a_fp32_frac_align;
    wire a_fp32_is_nan;
    wire a_fp32_is_inf;

    reg b_fp32_sign;
    reg [7:0] b_fp32_expo;
    reg [22:0] b_fp32_frac;
    reg [23:0] b_fp32_frac_align;
    wire b_fp32_is_nan;
    wire b_fp32_is_inf;

    reg fp32_result_sign;
    reg [7:0] fp32_result_expo;
    reg [24:0] fp32_result_frac;

    wire fp32_expo_diff_sign;
    wire [7:0] fp32_expo_diff_abs;

    reg a_bf16_sign;
    reg [7:0] a_bf16_expo;
    reg [6:0] a_bf16_frac;
    reg [7:0] a_bf16_frac_align;
    wire a_bf16_is_nan;
    wire a_bf16_is_inf;

    reg b_bf16_sign;
    reg [7:0] b_bf16_expo;
    reg [6:0] b_bf16_frac;
    reg [7:0] b_bf16_frac_align;
    wire b_bf16_is_nan;
    wire b_bf16_is_inf;

    reg bf16_result_sign;
    reg [7:0] bf16_result_expo;
    reg [8:0] bf16_result_frac;

    wire bf16_expo_diff_sign;
    wire [7:0] bf16_expo_diff_abs;

    reg [31:0] add_in1;
    reg [31:0] add_in2;
    reg add_cin;
    wire [31:0] add_result;

    assign a_fp16_is_nan = (a[14:10] == 5'b11111) && (a[9:0] != 10'b0);
    assign a_fp16_is_inf = (a[14:10] == 5'b11111) && (a[9:0] == 10'b0);
    assign b_fp16_is_nan = (b[14:10] == 5'b11111) && (b[9:0] != 10'b0);
    assign b_fp16_is_inf = (b[14:10] == 5'b11111) && (b[9:0] == 10'b0);

    assign fp16_expo_diff_sign = (a_fp16_expo > b_fp16_expo) ? 1'b1 : 1'b0;
    assign fp16_expo_diff_abs = fp16_expo_diff_sign ? (a_fp16_expo - b_fp16_expo) : (b_fp16_expo - a_fp16_expo);

    assign a_fp32_is_nan = (a[30:23] == 8'b11111111) && (a[22:0] != 23'b0);
    assign a_fp32_is_inf = (a[30:23] == 8'b11111111) && (a[22:0] == 23'b0);
    assign b_fp32_is_nan = (b[30:23] == 8'b11111111) && (b[22:0] != 23'b0);
    assign b_fp32_is_inf = (b[30:23] == 8'b11111111) && (b[22:0] == 23'b0);

    assign fp32_expo_diff_sign = (a_fp32_expo > b_fp32_expo) ? 1'b1 : 1'b0;
    assign fp32_expo_diff_abs = fp32_expo_diff_sign ? (a_fp32_expo - b_fp32_expo) : (b_fp32_expo - a_fp32_expo);

    assign a_bf16_is_nan = (a[14:7] == 8'b11111111) && (a[6:0] != 7'b0);
    assign a_bf16_is_inf = (a[14:7] == 8'b11111111) && (a[6:0] == 7'b0);
    assign b_bf16_is_nan = (b[14:7] == 8'b11111111) && (b[6:0] != 7'b0);
    assign b_bf16_is_inf = (b[14:7] == 8'b11111111) && (b[6:0] == 7'b0);

    assign bf16_expo_diff_sign = (a_bf16_expo > b_bf16_expo) ? 1'b1 : 1'b0;
    assign bf16_expo_diff_abs = bf16_expo_diff_sign ? (a_bf16_expo - b_bf16_expo) : (b_bf16_expo - a_bf16_expo);

    adder_int32 adder_int32_inst (
        .a(add_in1),
        .b(add_in2),
        .cin(add_cin),
        .result(add_result)
    );

    always @(*) begin
        case(add_type)
            INT4, INT8, INT16: begin
                // 整数模式统一使用 32 bit 有符号累加
                add_in1 = a;
                add_in2 = b;
                add_cin = 0;
            end
            FP16: begin
                if(a_fp16_sign ^ b_fp16_sign) begin
                    if(a_fp16_frac_align > b_fp16_frac_align) begin
                        add_in1 = {21'b0, a_fp16_frac_align};
                        add_in2 = ~{21'b0, b_fp16_frac_align};
                        add_cin = 1;
                    end
                    else begin
                        add_in1 = ~{21'b0, a_fp16_frac_align};
                        add_in2 = {21'b0, b_fp16_frac_align};
                        add_cin = 1;
                    end
                end
                else begin
                    add_in1 = {21'b0, a_fp16_frac_align};
                    add_in2 = {21'b0, b_fp16_frac_align};
                    add_cin = 0;
                end
            end
            FP32: begin
                if(a_fp32_sign ^ b_fp32_sign) begin
                    if(a_fp32_frac_align > b_fp32_frac_align) begin
                        add_in1 = {8'b0, a_fp32_frac_align};
                        add_in2 = ~{8'b0, b_fp32_frac_align};
                        add_cin = 1;
                    end
                    else begin
                        add_in1 = ~{8'b0, a_fp32_frac_align};
                        add_in2 = {8'b0, b_fp32_frac_align};
                        add_cin = 1;
                    end
                end
                else begin
                    add_in1 = {8'b0, a_fp32_frac_align};
                    add_in2 = {8'b0, b_fp32_frac_align};
                    add_cin = 0;
                end
            end
            BF16: begin
                if(a_bf16_sign ^ b_bf16_sign) begin
                    if(a_bf16_frac_align > b_bf16_frac_align) begin
                        add_in1 = {24'b0, a_bf16_frac_align};
                        add_in2 = ~{24'b0, b_bf16_frac_align};
                        add_cin = 1;
                    end
                    else begin
                        add_in1 = ~{24'b0, a_bf16_frac_align};
                        add_in2 = {24'b0, b_bf16_frac_align};
                        add_cin = 1;
                    end
                end
                else begin
                    add_in1 = {24'b0, a_bf16_frac_align};
                    add_in2 = {24'b0, b_bf16_frac_align};
                    add_cin = 0;
                end
            end
            default: begin
                add_in1 = a;
                add_in2 = b;
                add_cin = 0;
            end
        endcase
    end

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            state <= IDLE;
            result <= 0;
            done <= 0;
            a_fp16_sign <= 0;
            a_fp16_expo <= 0;
            a_fp16_frac <= 0;
            a_fp16_frac_align <= 0;
            b_fp16_sign <= 0;
            b_fp16_expo <= 0;
            b_fp16_frac <= 0;
            b_fp16_frac_align <= 0;
            fp16_result_sign <= 0;
            fp16_result_expo <= 0;
            fp16_result_frac <= 0;
            a_fp32_sign <= 0;
            a_fp32_expo <= 0;
            a_fp32_frac <= 0;
            a_fp32_frac_align <= 0;
            b_fp32_sign <= 0;
            b_fp32_expo <= 0;
            b_fp32_frac <= 0;
            b_fp32_frac_align <= 0;
            fp32_result_sign <= 0;
            fp32_result_expo <= 0;
            fp32_result_frac <= 0;
            a_bf16_sign <= 0;
            a_bf16_expo <= 0;
            a_bf16_frac <= 0;
            a_bf16_frac_align <= 0;
            b_bf16_sign <= 0;
            b_bf16_expo <= 0;
            b_bf16_frac <= 0;
            b_bf16_frac_align <= 0;
            bf16_result_sign <= 0;
            bf16_result_expo <= 0;
            bf16_result_frac <= 0;
            // add_in1 <= 0;
            // add_in2 <= 0;
            // add_cin <= 0;
        end
        else begin
            case(add_type)
                INT4, INT8, INT16: begin
                    case(state)
                        IDLE: begin
                            done <= 0;
                            if(start) begin
                                state <= ADD;
                            end
                        end
                        ADD: begin
                            // 32 bit 有符号累加（INT16 也留出 32 bit 余量）
                            result <= add_result;
                            state <= DONE;
                        end
                        DONE: begin
                            done <= 1;
                            state <= IDLE;
                        end
                    endcase
                end
                FP16: begin
                    case(state)
                        IDLE: begin
                            done <= 0;
                            if(start) begin
                                state <= SPLIT;
                            end
                        end
                        SPLIT: begin
                            a_fp16_sign <= a[15];
                            a_fp16_expo <= a[14:10];
                            a_fp16_frac <= a[9:0];
                            b_fp16_sign <= b[15];
                            b_fp16_expo <= b[14:10];
                            b_fp16_frac <= b[9:0];
                            state <= ALIGN;
                        end
                        ALIGN: begin
                            if(fp16_expo_diff_sign) begin
                                a_fp16_frac_align <= {1'b1, a_fp16_frac};
                                b_fp16_frac_align <= {1'b1, b_fp16_frac} >> fp16_expo_diff_abs;
                            end
                            else begin
                                a_fp16_frac_align <= {1'b1, a_fp16_frac} >> fp16_expo_diff_abs;
                                b_fp16_frac_align <= {1'b1, b_fp16_frac};
                            end
                            state <= ADD;
                        end
                        ADD: begin
                            fp16_result_sign <= (a_fp16_sign ^ b_fp16_sign) ? (a_fp16_frac_align > b_fp16_frac_align ? a_fp16_sign : b_fp16_sign) : a_fp16_sign;
                            fp16_result_expo <= fp16_expo_diff_sign ? a_fp16_expo : b_fp16_expo;
                            fp16_result_frac <= add_result[11:0];
                            state <= NORM;
                        end
                        NORM: begin
                            if(fp16_result_frac[11]) begin
                                fp16_result_frac <= fp16_result_frac >> 1;
                                fp16_result_expo <= fp16_result_expo + 1;
                            end
                            else if(fp16_result_frac[10]) begin
                                fp16_result_frac <= fp16_result_frac;
                                fp16_result_expo <= fp16_result_expo;
                            end
                            else if(fp16_result_frac[9]) begin
                                fp16_result_frac <= fp16_result_frac << 1;
                                fp16_result_expo <= fp16_result_expo - 1;
                            end
                            else if(fp16_result_frac[8]) begin
                                fp16_result_frac <= fp16_result_frac << 2;
                                fp16_result_expo <= fp16_result_expo - 2;
                            end
                            else if(fp16_result_frac[7]) begin
                                fp16_result_frac <= fp16_result_frac << 3;
                                fp16_result_expo <= fp16_result_expo - 3;
                            end
                            else if(fp16_result_frac[6]) begin
                                fp16_result_frac <= fp16_result_frac << 4;
                                fp16_result_expo <= fp16_result_expo - 4;
                            end
                            else if(fp16_result_frac[5]) begin
                                fp16_result_frac <= fp16_result_frac << 5;
                                fp16_result_expo <= fp16_result_expo - 5;
                            end
                            else if(fp16_result_frac[4]) begin
                                fp16_result_frac <= fp16_result_frac << 6;
                                fp16_result_expo <= fp16_result_expo - 6;
                            end
                            else if(fp16_result_frac[3]) begin
                                fp16_result_frac <= fp16_result_frac << 7;
                                fp16_result_expo <= fp16_result_expo - 7;
                            end
                            else if(fp16_result_frac[2]) begin
                                fp16_result_frac <= fp16_result_frac << 8;
                                fp16_result_expo <= fp16_result_expo - 8;
                            end
                            else if(fp16_result_frac[1]) begin
                                fp16_result_frac <= fp16_result_frac << 9;
                                fp16_result_expo <= fp16_result_expo - 9;
                            end
                            else if(fp16_result_frac[0]) begin
                                fp16_result_frac <= fp16_result_frac << 10;
                                fp16_result_expo <= fp16_result_expo - 10;
                            end
                            else begin
                                fp16_result_frac <= fp16_result_frac << 11;
                                fp16_result_expo <= fp16_result_expo - 11;
                            end
                            state <= PACK;
                        end
                        PACK: begin
                            // A或B为NaN,则结果为NaN
                            if(a_fp16_is_nan || b_fp16_is_nan) begin
                                result[31:16] <= 0;
                                result[15] <= 0;
                                result[14:10] <= 5'h1F;
                                result[9:0] <= 10'h3FF;
                            end
                            // A和B为异号Inf,则结果为NaN
                            else if((a_fp16_is_inf && b_fp16_is_inf) && (a_fp16_sign ^ b_fp16_sign)) begin
                                result[31:16] <= 0;
                                result[15] <= 0;
                                result[14:10] <= 5'h1F;
                                result[9:0] <= 10'h3FF;
                            end
                            // A或B为Inf,则结果为Inf
                            else if(a_fp16_is_inf || b_fp16_is_inf) begin
                                result[31:16] <= 0;
                                result[15] <= a_fp16_is_inf ? a_fp16_sign : b_fp16_sign;
                                result[14:10] <= 5'h1F;
                                result[9:0] <= 10'b0;
                            end
                            // 结果溢出
                            else if(fp16_result_expo == 5'h1F) begin
                                result[31:16] <= 0;
                                result[15] <= fp16_result_sign;
                                result[14:10] <= 5'h1F;
                                result[9:0] <= 10'b0;
                            end
                            // 正常结果
                            else begin
                                result[31:16] <= 0;
                                result[15] <= fp16_result_sign;
                                result[14:10] <= fp16_result_expo;
                                result[9:0] <= fp16_result_frac[9:0];    
                            end
                            state <= DONE;
                        end
                        DONE: begin
                            done <= 1;
                            state <= IDLE;
                        end
                    endcase
                end
                FP32: begin
                    case(state)
                        IDLE: begin
                            done <= 0;
                            if(start) begin
                                state <= SPLIT;
                            end
                        end
                        SPLIT: begin
                            if(add_type == FP32) begin
                                a_fp32_sign <= a[31];
                                a_fp32_expo <= a[30:23];
                                a_fp32_frac <= a[22:0];
                                b_fp32_sign <= b[31];
                                b_fp32_expo <= b[30:23];
                                b_fp32_frac <= b[22:0];
                            end
                            else begin
                                a_fp32_sign <= a[15];
                                if(a_fp16_is_nan) begin
                                    a_fp32_expo <= 8'hFF;
                                    a_fp32_frac <= 23'h7FFFFF;
                                end
                                else if(a_fp16_is_inf) begin
                                    a_fp32_expo <= 8'hFF;
                                    a_fp32_frac <= 23'b0;
                                end
                                else begin
                                    a_fp32_expo <= a[14:10] + 8'd112;
                                    a_fp32_frac <= {a[9:0], 13'b0};
                                end
                                b_fp32_sign <= b[31];
                                b_fp32_expo <= b[30:23];
                                b_fp32_frac <= b[22:0];
                            end
                            state <= ALIGN;
                        end
                        ALIGN: begin
                            if(fp32_expo_diff_sign) begin
                                a_fp32_frac_align <= {1'b1, a_fp32_frac};
                                b_fp32_frac_align <= {1'b1, b_fp32_frac} >> fp32_expo_diff_abs;
                            end
                            else begin
                                a_fp32_frac_align <= {1'b1, a_fp32_frac} >> fp32_expo_diff_abs;
                                b_fp32_frac_align <= {1'b1, b_fp32_frac};
                            end
                            state <= ADD;
                        end
                        ADD: begin
                            fp32_result_sign <= (a_fp32_sign ^ b_fp32_sign) ? (a_fp32_frac_align > b_fp32_frac_align ? a_fp32_sign : b_fp32_sign) : a_fp32_sign;
                            fp32_result_expo <= fp32_expo_diff_sign ? a_fp32_expo : b_fp32_expo;
                            fp32_result_frac <= add_result[24:0];
                            state <= NORM;
                        end
                        NORM: begin
                            if(fp32_result_frac[24]) begin
                                fp32_result_frac <= fp32_result_frac >> 1;
                                fp32_result_expo <= fp32_result_expo + 1;
                            end
                            else if(fp32_result_frac[23]) begin
                                fp32_result_frac <= fp32_result_frac;
                                fp32_result_expo <= fp32_result_expo;
                            end
                            else if(fp32_result_frac[22]) begin
                                fp32_result_frac <= fp32_result_frac << 1;
                                fp32_result_expo <= fp32_result_expo - 1;
                            end
                            else if(fp32_result_frac[21]) begin
                                fp32_result_frac <= fp32_result_frac << 2;
                                fp32_result_expo <= fp32_result_expo - 2;
                            end
                            else if(fp32_result_frac[20]) begin
                                fp32_result_frac <= fp32_result_frac << 3;
                                fp32_result_expo <= fp32_result_expo - 3;
                            end
                            else if(fp32_result_frac[19]) begin
                                fp32_result_frac <= fp32_result_frac << 4;
                                fp32_result_expo <= fp32_result_expo - 4;
                            end
                            else if(fp32_result_frac[18]) begin
                                fp32_result_frac <= fp32_result_frac << 5;
                                fp32_result_expo <= fp32_result_expo - 5;
                            end
                            else if(fp32_result_frac[17]) begin
                                fp32_result_frac <= fp32_result_frac << 6;
                                fp32_result_expo <= fp32_result_expo - 6;
                            end
                            else if(fp32_result_frac[16]) begin
                                fp32_result_frac <= fp32_result_frac << 7;
                                fp32_result_expo <= fp32_result_expo - 7;
                            end
                            else if(fp32_result_frac[15]) begin
                                fp32_result_frac <= fp32_result_frac << 8;
                                fp32_result_expo <= fp32_result_expo - 8;
                            end
                            else if(fp32_result_frac[14]) begin
                                fp32_result_frac <= fp32_result_frac << 9;
                                fp32_result_expo <= fp32_result_expo - 9;
                            end
                            else if(fp32_result_frac[13]) begin
                                fp32_result_frac <= fp32_result_frac << 10;
                                fp32_result_expo <= fp32_result_expo - 10;
                            end
                            else if(fp32_result_frac[12]) begin
                                fp32_result_frac <= fp32_result_frac << 11;
                                fp32_result_expo <= fp32_result_expo - 11;
                            end
                            else if(fp32_result_frac[11]) begin
                                fp32_result_frac <= fp32_result_frac << 12;
                                fp32_result_expo <= fp32_result_expo - 12;
                            end
                            else if(fp32_result_frac[10]) begin
                                fp32_result_frac <= fp32_result_frac << 13;
                                fp32_result_expo <= fp32_result_expo - 13;
                            end
                            else if(fp32_result_frac[9]) begin
                                fp32_result_frac <= fp32_result_frac << 14;
                                fp32_result_expo <= fp32_result_expo - 14;
                            end
                            else if(fp32_result_frac[8]) begin
                                fp32_result_frac <= fp32_result_frac << 15;
                                fp32_result_expo <= fp32_result_expo - 15;
                            end
                            else if(fp32_result_frac[7]) begin
                                fp32_result_frac <= fp32_result_frac << 16;
                                fp32_result_expo <= fp32_result_expo - 16;
                            end
                            else if(fp32_result_frac[6]) begin
                                fp32_result_frac <= fp32_result_frac << 17;
                                fp32_result_expo <= fp32_result_expo - 17;
                            end
                            else if(fp32_result_frac[5]) begin
                                fp32_result_frac <= fp32_result_frac << 18;
                                fp32_result_expo <= fp32_result_expo - 18;
                            end
                            else if(fp32_result_frac[4]) begin
                                fp32_result_frac <= fp32_result_frac << 19;
                                fp32_result_expo <= fp32_result_expo - 19;
                            end
                            else if(fp32_result_frac[3]) begin
                                fp32_result_frac <= fp32_result_frac << 20;
                                fp32_result_expo <= fp32_result_expo - 20;
                            end
                            else if(fp32_result_frac[2]) begin
                                fp32_result_frac <= fp32_result_frac << 21;
                                fp32_result_expo <= fp32_result_expo - 21;
                            end
                            else if(fp32_result_frac[1]) begin
                                fp32_result_frac <= fp32_result_frac << 22;
                                fp32_result_expo <= fp32_result_expo - 22;
                            end
                            else if(fp32_result_frac[0]) begin
                                fp32_result_frac <= fp32_result_frac << 23;
                                fp32_result_expo <= fp32_result_expo - 23;
                            end
                            else begin
                                fp32_result_frac <= fp32_result_frac << 24;
                                fp32_result_expo <= fp32_result_expo - 24;
                            end
                            state <= PACK;
                        end
                        PACK: begin
                            // A或B为NaN,则结果为NaN
                            if(a_fp32_is_nan || b_fp32_is_nan) begin
                                result[31] <= 0;
                                result[30:23] <= 8'hFF;
                                result[22:0] <= 23'h7FFFFF;
                            end
                            // A和B为异号Inf,则结果为NaN
                            else if((a_fp32_is_inf && b_fp32_is_inf) && (a_fp32_sign ^ b_fp32_sign)) begin
                                result[31] <= 0;
                                result[30:23] <= 8'hFF;
                                result[22:0] <= 23'h7FFFFF;
                            end
                            // A或B为Inf,则结果为Inf
                            else if(a_fp32_is_inf || b_fp32_is_inf) begin
                                result[31] <= a_fp32_is_inf ? a_fp32_sign : b_fp32_sign;
                                result[30:23] <= 8'hFF;
                                result[22:0] <= 23'b0;
                            end
                            // 结果溢出
                            else if(fp32_result_expo == 8'hFF) begin
                                result[31] <= fp32_result_sign;
                                result[30:23] <= 8'hFF;
                                result[22:0] <= 23'b0;
                            end
                            // 正常结果
                            else begin
                                result[31] <= fp32_result_sign;
                                result[30:23] <= fp32_result_expo;
                                result[22:0] <= fp32_result_frac[22:0];
                            end
                            state <= DONE;
                        end
                        DONE: begin
                            done <= 1;
                            state <= IDLE;
                        end
                    endcase
                end
                BF16: begin
                    case(state)
                        IDLE: begin
                            done <= 0;
                            if(start) begin
                                state <= SPLIT;
                            end
                        end
                        SPLIT: begin
                            a_bf16_sign <= a[15];
                            a_bf16_expo <= a[14:7];
                            a_bf16_frac <= a[6:0];
                            b_bf16_sign <= b[15];
                            b_bf16_expo <= b[14:7];
                            b_bf16_frac <= b[6:0];
                            state <= ALIGN;
                        end
                        ALIGN: begin
                            if(bf16_expo_diff_sign) begin
                                a_bf16_frac_align <= {1'b1, a_bf16_frac};
                                b_bf16_frac_align <= {1'b1, b_bf16_frac} >> bf16_expo_diff_abs;
                            end
                            else begin
                                a_bf16_frac_align <= {1'b1, a_bf16_frac} >> bf16_expo_diff_abs;
                                b_bf16_frac_align <= {1'b1, b_bf16_frac};
                            end
                            state <= ADD;
                        end
                        ADD: begin
                            bf16_result_sign <= (a_bf16_sign ^ b_bf16_sign) ? (a_bf16_frac_align > b_bf16_frac_align ? a_bf16_sign : b_bf16_sign) : a_bf16_sign;
                            bf16_result_expo <= bf16_expo_diff_sign ? a_bf16_expo : b_bf16_expo;
                            bf16_result_frac <= add_result[8:0];
                            state <= NORM;
                        end
                        NORM: begin
                            if(bf16_result_frac[8]) begin
                                bf16_result_frac <= bf16_result_frac >> 1;
                                bf16_result_expo <= bf16_result_expo + 1;
                            end
                            else if(bf16_result_frac[7]) begin
                                bf16_result_frac <= bf16_result_frac;
                                bf16_result_expo <= bf16_result_expo;
                            end
                            else if(bf16_result_frac[6]) begin
                                bf16_result_frac <= bf16_result_frac << 1;
                                bf16_result_expo <= bf16_result_expo - 1;
                            end
                            else if(bf16_result_frac[5]) begin
                                bf16_result_frac <= bf16_result_frac << 2;
                                bf16_result_expo <= bf16_result_expo - 2;
                            end
                            else if(bf16_result_frac[4]) begin
                                bf16_result_frac <= bf16_result_frac << 3;
                                bf16_result_expo <= bf16_result_expo - 3;
                            end
                            else if(bf16_result_frac[3]) begin
                                bf16_result_frac <= bf16_result_frac << 4;
                                bf16_result_expo <= bf16_result_expo - 4;
                            end
                            else if(bf16_result_frac[2]) begin
                                bf16_result_frac <= bf16_result_frac << 5;
                                bf16_result_expo <= bf16_result_expo - 5;
                            end
                            else if(bf16_result_frac[1]) begin
                                bf16_result_frac <= bf16_result_frac << 6;
                                bf16_result_expo <= bf16_result_expo - 6;
                            end
                            else if(bf16_result_frac[0]) begin
                                bf16_result_frac <= bf16_result_frac << 7;
                                bf16_result_expo <= bf16_result_expo - 7;
                            end
                            else begin
                                bf16_result_frac <= bf16_result_frac << 8;
                                bf16_result_expo <= bf16_result_expo - 8;
                            end
                            state <= PACK;
                        end
                        PACK: begin
                            // A或B为NaN,则结果为NaN
                            if(a_bf16_is_nan || b_bf16_is_nan) begin
                                result[31:16] <= 0;
                                result[15] <= 0;
                                result[14:7] <= 8'hFF;
                                result[6:0] <= 7'h7F;
                            end
                            // A和B为异号Inf,则结果为NaN
                            else if((a_bf16_is_inf && b_bf16_is_inf) && (a_bf16_sign ^ b_bf16_sign)) begin
                                result[31:16] <= 0;
                                result[15] <= 0;
                                result[14:7] <= 8'hFF;
                                result[6:0] <= 7'h7F;
                            end
                            // A或B为Inf,则结果为Inf
                            else if(a_bf16_is_inf || b_bf16_is_inf) begin
                                result[31:16] <= 0;
                                result[15] <= a_bf16_is_inf ? a_bf16_sign : b_bf16_sign;
                                result[14:7] <= 8'hFF;
                                result[6:0] <= 7'b0;
                            end
                            // 结果溢出
                            else if(bf16_result_expo == 8'hFF) begin
                                result[31:16] <= 0;
                                result[15] <= bf16_result_sign;
                                result[14:7] <= 8'hFF;
                                result[6:0] <= 7'b0;
                            end
                            // 正常结果
                            else begin
                                result[31:16] <= 0;
                                result[15] <= bf16_result_sign;
                                result[14:7] <= bf16_result_expo;
                                result[6:0] <= bf16_result_frac[6:0];
                            end
                            state <= DONE;
                        end
                        DONE: begin
                            done <= 1;
                            state <= IDLE;
                        end
                    endcase
                end
            endcase
        end
    end
endmodule


module adder_int32 (
    input [31:0] a,
    input [31:0] b,
    input cin,
    output [31:0] result
);
    assign result = a + b + cin;

endmodule

