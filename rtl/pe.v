`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: pe
// Description: 脉动阵列处理单元（乘累加）。相比比赛版本：
//              - 去掉了 C 矩阵初值（纯 A×B，累加器每轮清零）
//              - 由外部 tick 驱动节拍，PE 自己在 tick 沿锁存输入，
//                避免“地址与使能相位对不齐”的隐式约定
//              A（up）向右传给 down，B（left）向下传给 right，
//              与 PE_unit 中的走线一一对应。
// dtype: 0=INT4 1=INT8 2=INT16 3=FP16 4=BF16 5=FP32
//////////////////////////////////////////////////////////////////////////////////

module pe(
    input             clk,
    input             rst_n,
    input      [3:0]  dtype,
    input             load,       // 一轮矩阵块开始：累加器清零
    input             tick,       // 每个节拍做一次乘累加
    input      [31:0] up,         // A 操作数（来自左侧 PE 的 down）
    input      [31:0] left,       // B 操作数（来自上方 PE 的 right）
    output reg [31:0] right,      // B 操作数向下传递
    output reg [31:0] down,       // A 操作数向右传递
    output reg [31:0] result,
    output            ready       // 当前 MAC 已完成、可以接受下一个 tick
);
    localparam IDLE = 2'd0,
               WAIT = 2'd1,
               MUL  = 2'd2,
               ADD  = 2'd3;

    reg  [31:0] opA, opB;
    reg         mul_start, add_start;
    wire [31:0] mul_result, add_result;
    wire        mul_done, add_done;

    multiplier u_mul(
        .clk(clk), .rst_n(rst_n), .dtype(dtype),
        .start(mul_start), .A(opA), .B(opB),
        .result(mul_result), .done(mul_done)
    );

    adder u_add(
        .clk(clk), .rst_n(rst_n), .add_type(dtype),
        .start(add_start), .a(mul_result), .b(result),
        .result(add_result), .done(add_done)
    );

    reg [1:0] state;
    assign ready = (state == WAIT);

    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            state     <= IDLE;
            opA       <= 32'b0;
            opB       <= 32'b0;
            mul_start <= 1'b0;
            add_start <= 1'b0;
            right     <= 32'b0;
            down      <= 32'b0;
            result    <= 32'b0;
        end
        else if(load) begin
            // 每轮 tile 开始：无论当前处于什么状态都清零累加器并回到等待
            result <= 32'b0;
            right  <= 32'b0;
            down   <= 32'b0;
            state  <= WAIT;
        end
        else begin
            case(state)
                IDLE: begin
                    right <= 32'b0;
                    down  <= 32'b0;
                end
                WAIT: begin
                    if(tick) begin
                        opA       <= up;
                        opB       <= left;
                        mul_start <= 1'b1;
                        state     <= MUL;
                    end
                end
                MUL: begin
                    mul_start <= 1'b0;
                    if(mul_done) begin
                        add_start <= 1'b1;
                        state     <= ADD;
                    end
                end
                ADD: begin
                    add_start <= 1'b0;
                    if(add_done) begin
                        result <= add_result;
                        right  <= opB;   // B 向下
                        down   <= opA;   // A 向右
                        state  <= WAIT;
                    end
                end
            endcase
        end
    end
endmodule
