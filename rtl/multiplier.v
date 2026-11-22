`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: multiplier
// Description: 多精度串行乘法器。每个时钟只做一个 4x4 小块乘法，
//              通过多周期累加拼出 INT4 / INT8 / INT16 / FP16 / BF16 / FP32 的乘积。
//              - INT4/INT8/INT16：符号-幅值分解，尾数按 4 bit 小块无符号相乘，
//                再按 4*(i+j) 移位累加，最后按符号取补，得到 32 bit 有符号乘积。
//              - FP16/BF16/FP32：尾数 11/8/24 bit 按 4 bit 小块无符号相乘，
//                指数在解码/编码模块中处理。
// dtype: 0=INT4 1=INT8 2=INT16 3=FP16 4=BF16 5=FP32
//////////////////////////////////////////////////////////////////////////////////

module multiplier(
    input             clk,
    input             rst_n,
    input      [3:0]  dtype,
    input             start,
    input      [31:0] A,
    input      [31:0] B,
    output     [31:0] result,   // 已打拍输出
    output reg        done
);
    localparam INT4  = 4'd0,
               INT8  = 4'd1,
               INT16 = 4'd2,
               FP16  = 4'd3,
               BF16  = 4'd4,
               FP32  = 4'd5;

    localparam IDLE  = 6'd0,
               MUL1  = 6'd1,  MUL2  = 6'd2,  MUL3  = 6'd3,  MUL4  = 6'd4,
               MUL5  = 6'd5,  MUL6  = 6'd6,  MUL7  = 6'd7,  MUL8  = 6'd8,
               MUL9  = 6'd9,  MUL10 = 6'd10, MUL11 = 6'd11, MUL12 = 6'd12,
               MUL13 = 6'd13, MUL14 = 6'd14, MUL15 = 6'd15, MUL16 = 6'd16,
               MUL17 = 6'd17, MUL18 = 6'd18, MUL19 = 6'd19, MUL20 = 6'd20,
               MUL21 = 6'd21, MUL22 = 6'd22, MUL23 = 6'd23, MUL24 = 6'd24,
               MUL25 = 6'd25, MUL26 = 6'd26, MUL27 = 6'd27, MUL28 = 6'd28,
               MUL29 = 6'd29, MUL30 = 6'd30, MUL31 = 6'd31, MUL32 = 6'd32,
               MUL33 = 6'd33, MUL34 = 6'd34, MUL35 = 6'd35, MUL36 = 6'd36,
               SIGN  = 6'd37,
               DONE  = 6'd38;

    reg [5:0] state;

    // ---- 4x4 基本乘法器 ----
    wire [7:0] int4_result;
    reg  [3:0] mul_inA;
    reg  [3:0] mul_inB;
    reg        asign;
    reg        bsign;
    reg [47:0] mul_result_reg;

    multiplier_int4 u_mul4(
        .a(mul_inA), .b(mul_inB),
        .asign(asign), .bsign(bsign),
        .res(int4_result), .res_sign()
    );

    // ---- INT16 幅值与符号 ----
    reg [15:0] magA, magB;
    reg        neg;
    reg  [4:0]  pidx;           // 0..15：第 i*4+j 个小块
    wire [4:0]  pnxt = pidx + 5'd1;
    // 第 i*4+j 个小块的移位量 = 4*(i+j)，需要 5 bit 位宽，不能截断成 4 bit
    wire [4:0]  pshift = ({2'b00, pidx[3:2]} + {2'b00, pidx[1:0]}) << 2;
    wire [15:0] absA = A[15] ? (~A[15:0] + 16'd1) : A[15:0];
    wire [15:0] absB = B[15] ? (~B[15:0] + 16'd1) : B[15:0];

    // ---- 浮点 ----
    wire        A_s, B_s;
    wire [7:0]  A_e, B_e, result_e;
    wire [23:0] A_f, B_f;
    wire        result_s;
    wire [8:0]  result_e_9;
    wire [5:0]  result_e_6;
    wire [31:0] float_result;
    reg  [1:0]  float_type;

    wire A_is_nan, B_is_nan, A_is_inf, B_is_inf, A_is_zero, B_is_zero;

    assign A_is_nan = (dtype == FP32) ? (A[30:23] == 8'hFF) && (A[22:0] != 23'b0) :
                     ((dtype == BF16)  ? (A[14:7]  == 8'hFF) && (A[6:0]  != 7'b0) :
                                         (A[14:10] == 5'h1F) && (A[9:0]  != 10'b0));
    assign B_is_nan = (dtype == FP32) ? (B[30:23] == 8'hFF) && (B[22:0] != 23'b0) :
                     ((dtype == BF16)  ? (B[14:7]  == 8'hFF) && (B[6:0]  != 7'b0) :
                                         (B[14:10] == 5'h1F) && (B[9:0]  != 10'b0));
    assign A_is_inf = (dtype == FP32) ? (A[30:23] == 8'hFF) && (A[22:0] == 23'b0) :
                     ((dtype == BF16)  ? (A[14:7]  == 8'hFF) && (A[6:0]  == 7'b0) :
                                         (A[14:10] == 5'h1F) && (A[9:0]  == 10'b0));
    assign B_is_inf = (dtype == FP32) ? (B[30:23] == 8'hFF) && (B[22:0] == 23'b0) :
                     ((dtype == BF16)  ? (B[14:7]  == 8'hFF) && (B[6:0]  == 7'b0) :
                                         (B[14:10] == 5'h1F) && (B[9:0]  == 10'b0));
    assign A_is_zero = (dtype == FP32) ? (A[30:23] == 8'b0) && (A[22:0] == 23'b0) :
                      ((dtype == BF16)  ? (A[14:7]  == 8'b0) && (A[6:0]  == 7'b0) :
                                          (A[14:10] == 5'b0) && (A[9:0]  == 10'b0));
    assign B_is_zero = (dtype == FP32) ? (B[30:23] == 8'b0) && (B[22:0] == 23'b0) :
                      ((dtype == BF16)  ? (B[14:7]  == 8'b0) && (B[6:0]  == 7'b0) :
                                          (B[14:10] == 5'b0) && (B[9:0]  == 10'b0));

    assign result_s   = A_s ^ B_s;
    assign result_e   = (dtype == FP32 || dtype == BF16) ?
                        (result_e_9 >= 9'd255 ? (result_e_9 <= 9'd383 ? 8'hFF : 8'h00) : result_e_9[7:0]) :
                        (result_e_6 >= 6'd31  ? (result_e_6 <= 6'd47  ? 5'h1F : 5'h00) : result_e_6[4:0]);
    // 注意位宽：必须用 9/6 bit 上下文相加，否则 8 bit 相加会溢出
    assign result_e_9 = ((A_e > 8'd128) ^ (B_e > 8'd128)) ?
                        ({1'b0, A_e} + {1'b0, B_e} + 9'd127 - 9'd256) :
                        ({1'b0, A_e} + {1'b0, B_e} + 9'd127);
    assign result_e_6 = ((A_e[4:0] > 5'd16) ^ (B_e[4:0] > 5'd16)) ?
                        ({1'b0, A_e[4:0]} + {1'b0, B_e[4:0]} + 6'd15 - 6'd32) :
                        ({1'b0, A_e[4:0]} + {1'b0, B_e[4:0]} + 6'd15);

    always @(*) begin
        case(dtype)
            FP16:    float_type = 2'b01;
            FP32:    float_type = 2'b10;
            BF16:    float_type = 2'b11;
            default: float_type = 2'b00;
        endcase
    end

    float_decoder u_dec(
        .x(A), .y(B), .ftype(float_type),
        .x_s(A_s), .y_s(B_s),
        .x_e(A_e), .y_e(B_e),
        .x_f(A_f), .y_f(B_f)
    );

    float_encoder u_enc(
        .x_s(result_s), .x_e(result_e), .x_f(mul_result_reg),
        .ftype(float_type), .x(float_result)
    );

    // ---- 结果选择 ----
    // 组合结果（编码/规格化/模式选择）先算出来，再打一拍输出，
    // 把「尾数规格化 + 结果选择」从 PE 加法器的路径上拿掉
    reg  [31:0] result_c;
    reg  [31:0] result_q;
    reg         done_c;

    assign result = result_q;

    always @(*) begin
        case(dtype)
            INT4, INT8, INT16: result_c = mul_result_reg[31:0];
            FP16: begin
                if      (A_is_nan || B_is_nan)                    result_c = {17'b0, 5'h1F, 10'h3FF};
                else if ((A_is_zero && B_is_inf) ||
                         (B_is_zero && A_is_inf))                 result_c = {17'b0, 5'h1F, 10'h3FF};
                else if (A_is_inf || B_is_inf)                    result_c = {16'b0, result_s, 5'h1F, 10'b0};
                else if (result_e[4:0] == 5'h1F)                  result_c = {16'b0, result_s, 5'h1F, 10'b0};
                else                                              result_c = float_result;
            end
            BF16: begin
                if      (A_is_nan || B_is_nan)                    result_c = {1'b0, 8'hFF, 7'h7F};
                else if ((A_is_zero && B_is_inf) ||
                         (B_is_zero && A_is_inf))                 result_c = {1'b0, 8'hFF, 7'h7F};
                else if (A_is_inf || B_is_inf)                    result_c = {result_s, 8'hFF, 7'b0};
                else if (result_e[7:0] == 8'hFF)                  result_c = {result_s, 8'hFF, 7'b0};
                else                                              result_c = float_result;
            end
            FP32: begin
                if      (A_is_nan || B_is_nan)                    result_c = {1'b0, 8'hFF, 23'h7FFFFF};
                else if ((A_is_zero && B_is_inf) ||
                         (B_is_zero && A_is_inf))                 result_c = {1'b0, 8'hFF, 23'h7FFFFF};
                else if (A_is_inf || B_is_inf)                    result_c = {result_s, 8'hFF, 23'b0};
                else if (result_e[7:0] == 8'hFF)                  result_c = {result_s, 8'hFF, 23'b0};
                else                                              result_c = float_result;
            end
            default:  result_c = 32'b0;
        endcase
    end

    // ---- 输出打拍（result_c → result_q，done_c → done）----
    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            result_q <= 32'b0;
            done     <= 1'b0;
        end
        else begin
            result_q <= result_c;
            done     <= done_c;
        end
    end

    // ---- 串行乘法控制 ----
    always @(posedge clk or negedge rst_n) begin
        if(!rst_n) begin
            state          <= IDLE;
            mul_inA        <= 4'b0;
            mul_inB        <= 4'b0;
            asign          <= 1'b0;
            bsign          <= 1'b0;
            mul_result_reg <= 48'b0;
            magA           <= 16'b0;
            magB           <= 16'b0;
            neg            <= 1'b0;
            pidx           <= 5'b0;
            done_c         <= 1'b0;
        end
        else begin
            case(dtype)
                // ---------------- INT4 ----------------
                INT4: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                mul_inA <= A[3:0];
                                mul_inB <= B[3:0];
                                asign <= 1'b1;
                                bsign <= 1'b1;
                                state <= MUL1;
                            end
                        end
                        MUL1: begin
                            mul_result_reg <= mul_result_reg + {{40{int4_result[7]}}, int4_result};
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: state <= IDLE;
                    endcase
                end

                // ---------------- INT8 ----------------
                INT8: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                mul_inA <= A[3:0];
                                mul_inB <= B[3:0];
                                asign <= 1'b0;
                                bsign <= 1'b0;
                                state <= MUL1;
                            end
                        end
                        MUL1: begin
                            // a0*b0：两个低半字节都是无符号，必须零扩展
                            mul_result_reg <= mul_result_reg + {40'b0, int4_result};
                            mul_inA <= A[7:4];
                            mul_inB <= B[3:0];
                            asign <= 1'b1;
                            bsign <= 1'b0;
                            state <= MUL2;
                        end
                        MUL2: begin
                            mul_result_reg <= mul_result_reg + ({{40{int4_result[7]}}, int4_result} << 4);
                            mul_inA <= A[3:0];
                            mul_inB <= B[7:4];
                            asign <= 1'b0;
                            bsign <= 1'b1;
                            state <= MUL3;
                        end
                        MUL3: begin
                            mul_result_reg <= mul_result_reg + ({{40{int4_result[7]}}, int4_result} << 4);
                            mul_inA <= A[7:4];
                            mul_inB <= B[7:4];
                            asign <= 1'b1;
                            bsign <= 1'b1;
                            state <= MUL4;
                        end
                        MUL4: begin
                            mul_result_reg <= mul_result_reg + ({{40{int4_result[7]}}, int4_result} << 8);
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: state <= IDLE;
                    endcase
                end

                // ---------------- INT16 ----------------
                INT16: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                magA <= absA;
                                magB <= absB;
                                neg  <= A[15] ^ B[15];
                                pidx <= 5'd0;
                                mul_inA <= absA[3:0];
                                mul_inB <= absB[3:0];
                                asign <= 1'b0;
                                bsign <= 1'b0;
                                state <= MUL1;
                            end
                        end
                        SIGN: begin
                            mul_result_reg <= neg ? (~mul_result_reg + 48'd1) : mul_result_reg;
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: begin
                            // MUL1..MUL16：16 个小块，i = pidx[3:2]（A 的块号），j = pidx[1:0]（B 的块号）
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << pshift);
                            // 预取下一小块的 4 bit 操作数
                            mul_inA <= magA[{pnxt[3:2], 2'b00} +: 4];
                            mul_inB <= magB[{pnxt[1:0], 2'b00} +: 4];
                            pidx <= pidx + 5'd1;
                            if(pidx == 5'd15) begin
                                state <= SIGN;
                            end
                            else begin
                                state <= state + 6'd1;
                            end
                        end
                    endcase
                end

                // ---------------- FP16 ----------------
                FP16: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                mul_inA <= A_f[3:0];
                                mul_inB <= B_f[3:0];
                                asign <= 1'b0;
                                bsign <= 1'b0;
                                state <= MUL1;
                            end
                        end
                        MUL1: begin
                            mul_result_reg <= mul_result_reg + {40'b0, int4_result};
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[3:0];
                            state <= MUL2;
                        end
                        MUL2: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[7:4];
                            state <= MUL3;
                        end
                        MUL3: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= {1'b0, A_f[10:8]}; mul_inB <= B_f[3:0];
                            state <= MUL4;
                        end
                        MUL4: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[7:4];
                            state <= MUL5;
                        end
                        MUL5: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= A_f[3:0];  mul_inB <= {1'b0, B_f[10:8]};
                            state <= MUL6;
                        end
                        MUL6: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= {1'b0, A_f[10:8]}; mul_inB <= B_f[7:4];
                            state <= MUL7;
                        end
                        MUL7: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= A_f[7:4];  mul_inB <= {1'b0, B_f[10:8]};
                            state <= MUL8;
                        end
                        MUL8: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= {1'b0, A_f[10:8]}; mul_inB <= {1'b0, B_f[10:8]};
                            state <= MUL9;
                        end
                        MUL9: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: state <= IDLE;
                    endcase
                end

                // ---------------- BF16 ----------------
                BF16: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                mul_inA <= A_f[3:0];
                                mul_inB <= B_f[3:0];
                                asign <= 1'b0;
                                bsign <= 1'b0;
                                state <= MUL1;
                            end
                        end
                        MUL1: begin
                            mul_result_reg <= mul_result_reg + {40'b0, int4_result};
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[3:0];
                            state <= MUL2;
                        end
                        MUL2: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[7:4];
                            state <= MUL3;
                        end
                        MUL3: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[7:4];
                            state <= MUL4;
                        end
                        MUL4: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: state <= IDLE;
                    endcase
                end

                // ---------------- FP32 ----------------
                FP32: begin
                    case(state)
                        IDLE: begin
                            done_c <= 1'b0;
                            if(start) begin
                                mul_result_reg <= 48'b0;
                                mul_inA <= A_f[3:0];
                                mul_inB <= B_f[3:0];
                                asign <= 1'b0;
                                bsign <= 1'b0;
                                state <= MUL1;
                            end
                        end
                        MUL1: begin
                            mul_result_reg <= mul_result_reg + {40'b0, int4_result};
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[3:0];
                            state <= MUL2;
                        end
                        MUL2: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[7:4];
                            state <= MUL3;
                        end
                        MUL3: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 4);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[3:0];
                            state <= MUL4;
                        end
                        MUL4: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[7:4];
                            state <= MUL5;
                        end
                        MUL5: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[11:8];
                            state <= MUL6;
                        end
                        MUL6: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 8);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[3:0];
                            state <= MUL7;
                        end
                        MUL7: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[7:4];
                            state <= MUL8;
                        end
                        MUL8: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[11:8];
                            state <= MUL9;
                        end
                        MUL9: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[15:12];
                            state <= MUL10;
                        end
                        MUL10: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 12);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[3:0];
                            state <= MUL11;
                        end
                        MUL11: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[7:4];
                            state <= MUL12;
                        end
                        MUL12: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[11:8];
                            state <= MUL13;
                        end
                        MUL13: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[15:12];
                            state <= MUL14;
                        end
                        MUL14: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[19:16];
                            state <= MUL15;
                        end
                        MUL15: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 16);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[3:0];
                            state <= MUL16;
                        end
                        MUL16: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[7:4];
                            state <= MUL17;
                        end
                        MUL17: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[11:8];
                            state <= MUL18;
                        end
                        MUL18: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[15:12];
                            state <= MUL19;
                        end
                        MUL19: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[19:16];
                            state <= MUL20;
                        end
                        MUL20: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[3:0];  mul_inB <= B_f[23:20];
                            state <= MUL21;
                        end
                        MUL21: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 20);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[7:4];
                            state <= MUL22;
                        end
                        MUL22: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 24);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[11:8];
                            state <= MUL23;
                        end
                        MUL23: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 24);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[15:12];
                            state <= MUL24;
                        end
                        MUL24: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 24);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[19:16];
                            state <= MUL25;
                        end
                        MUL25: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 24);
                            mul_inA <= A_f[7:4];  mul_inB <= B_f[23:20];
                            state <= MUL26;
                        end
                        MUL26: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 24);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[11:8];
                            state <= MUL27;
                        end
                        MUL27: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 28);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[15:12];
                            state <= MUL28;
                        end
                        MUL28: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 28);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[19:16];
                            state <= MUL29;
                        end
                        MUL29: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 28);
                            mul_inA <= A_f[11:8]; mul_inB <= B_f[23:20];
                            state <= MUL30;
                        end
                        MUL30: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 28);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[15:12];
                            state <= MUL31;
                        end
                        MUL31: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 32);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[19:16];
                            state <= MUL32;
                        end
                        MUL32: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 32);
                            mul_inA <= A_f[15:12]; mul_inB <= B_f[23:20];
                            state <= MUL33;
                        end
                        MUL33: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 32);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[19:16];
                            state <= MUL34;
                        end
                        MUL34: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 36);
                            mul_inA <= A_f[19:16]; mul_inB <= B_f[23:20];
                            state <= MUL35;
                        end
                        MUL35: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 36);
                            mul_inA <= A_f[23:20]; mul_inB <= B_f[23:20];
                            state <= MUL36;
                        end
                        MUL36: begin
                            mul_result_reg <= mul_result_reg + ({40'b0, int4_result} << 40);
                            state <= DONE;
                        end
                        DONE: begin
                            done_c <= 1'b1;
                            state  <= IDLE;
                        end
                        default: state <= IDLE;
                    endcase
                end

                default: state <= IDLE;
            endcase
        end
    end
endmodule
