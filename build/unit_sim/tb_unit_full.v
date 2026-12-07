`timescale 1ns / 1ps
// Lightweight unit test for multiplier and adder.
// Same handshake as pe.v: pulse start for one cycle, wait for done, sample result.
// Each vector line is printed as: tag dtype A B result
module tb_unit;
    reg         clk = 0, rst_n = 0;
    reg  [3:0]  dtype = 0;
    reg         mul_start = 0, add_start = 0;
    reg  [31:0] A = 0, B = 0, a = 0, b = 0;
    wire [31:0] mul_result, add_result;
    wire        mul_done, add_done;

    multiplier u_mul(.clk(clk), .rst_n(rst_n), .dtype(dtype), .start(mul_start),
                     .A(A), .B(B), .result(mul_result), .done(mul_done));
    adder      u_add(.clk(clk), .rst_n(rst_n), .add_type(dtype), .start(add_start),
                     .a(a), .b(b), .result(add_result), .done(add_done));

    always #5 clk = ~clk;   // 100 MHz

    task do_mul(input [3:0] dt, input [31:0] x, input [31:0] y);
        begin
            @(negedge clk); dtype = dt; A = x; B = y; mul_start = 1;
            @(negedge clk); mul_start = 0;
            wait (mul_done);
            @(negedge clk);
            $display("MUL dtype=%0d A=%h B=%h R=%h", dt, x, y, mul_result);
        end
    endtask

    task do_add(input [3:0] dt, input [31:0] x, input [31:0] y);
        begin
            @(negedge clk); dtype = dt; a = x; b = y; add_start = 1;
            @(negedge clk); add_start = 0;
            wait (add_done);
            @(negedge clk);
            $display("ADD dtype=%0d a=%h b=%h R=%h", dt, x, y, add_result);
        end
    endtask

    initial begin
        $dumpfile("unit.vcd");
        $dumpvars(0, tb_unit);
        repeat (4) @(negedge clk);
        rst_n = 1;
        repeat (2) @(negedge clk);

        // ---------------- multiplier: integers ----------------
        do_mul(0, 32'h00000003, 32'h00000005);        // INT4   3*5
        do_mul(0, 32'h0000000D, 32'h00000003);        // INT4  -3*3
        do_mul(0, 32'h00000008, 32'h00000008);        // INT4  -8*-8
        do_mul(1, 32'h00000007, 32'h00000006);        // INT8   7*6
        do_mul(1, 32'h000000F0, 32'h00000010);        // INT8 -16*16
        do_mul(1, 32'h00000080, 32'h00000080);        // INT8 -128*-128
        do_mul(2, 32'h00000064, 32'h000000C8);        // INT16 100*200
        do_mul(2, 32'h0000FF38, 32'h00000064);        // INT16 -200*100
        do_mul(2, 32'h00008000, 32'h00008000);        // INT16 -32768*-32768
        // ---------------- multiplier: FP16 ----------------
        do_mul(3, 32'h00003C00, 32'h00004000);        // 1.0 * 2.0
        do_mul(3, 32'h00004248, 32'h0000C000);        // 3.14 * -2.0
        do_mul(3, 32'h00007BFF, 32'h00007BFF);        // max * max -> Inf
        do_mul(3, 32'h00007C00, 32'h00000000);        // Inf * 0   -> NaN
        do_mul(3, 32'h00007C00, 32'h0000C000);        // Inf * -2  -> -Inf
        // ---------------- multiplier: FP32 ----------------
        do_mul(5, 32'h3F800000, 32'h40000000);        // 1.0 * 2.0
        do_mul(5, 32'h40490FDB, 32'hC0000000);        // pi * -2
        do_mul(5, 32'h7F7FFFFF, 32'h7F7FFFFF);        // max*max -> Inf
        do_mul(5, 32'h7F800000, 32'h00000000);        // Inf * 0 -> NaN
        do_mul(5, 32'hFF800000, 32'h40000000);        // -Inf * 2 -> -Inf
        // ---------------- multiplier: BF16 ----------------
        do_mul(4, 32'h00003F80, 32'h00004000);        // 1.0 * 2.0
        do_mul(4, 32'h00004049, 32'h0000C000);        // 3.14 * -2

        // ---------------- adder: FP16 ----------------
        do_add(3, 32'h00003C00, 32'h00004000);        // 1 + 2
        do_add(3, 32'h00004200, 32'h0000C000);        // 3 + -2
        do_add(3, 32'h00003C00, 32'h0000BC00);        // 1 + -1 = 0
        do_add(3, 32'h00007BFF, 32'h00007BFF);        // max+max -> Inf
        do_add(3, 32'h00007C00, 32'h0000FC00);        // Inf + -Inf -> NaN
        do_add(3, 32'h00007C00, 32'h00003C00);        // Inf + 1 -> Inf
        do_add(3, 32'h00007E00, 32'h00003C00);        // NaN + 1 -> NaN
        // ---------------- adder: FP32 ----------------
        do_add(5, 32'h3F800000, 32'h40000000);        // 1 + 2
        do_add(5, 32'h40400000, 32'hC0000000);        // 3 + -2
        do_add(5, 32'h3F800000, 32'hBF800000);        // 1 + -1 = 0
        do_add(5, 32'h7F7FFFFF, 32'h7F7FFFFF);        // max + max -> Inf
        do_add(5, 32'h7F800000, 32'hFF800000);        // Inf + -Inf -> NaN
        do_add(5, 32'h7F800000, 32'h3F800000);        // Inf + 1 -> Inf
        do_add(5, 32'h7FC00000, 32'h3F800000);        // NaN + 1 -> NaN
        // ---------------- adder: BF16 ----------------
        do_add(4, 32'h00003F80, 32'h00004000);        // 1 + 2
        do_add(4, 32'h00007F80, 32'h0000FF80);        // Inf + -Inf -> NaN

        // ---------------- adder: cancellation and zero operands ----------------
        do_add(5, 32'h40000000, 32'hC0000000);        // 2 + -2
        do_add(5, 32'h3F000000, 32'hBF000000);        // 0.5 + -0.5
        do_add(5, 32'h3FC00000, 32'hBF800000);        // 1.5 + -1 = 0.5
        do_add(5, 32'h3F800000, 32'hBF7FFFFF);        // 1 + -(1-2^-24)
        do_add(5, 32'h00000000, 32'h3F800000);        // 0 + 1
        do_add(3, 32'h00004000, 32'h0000C000);        // FP16 2 + -2
        do_add(3, 32'h00003E00, 32'h0000BC00);        // FP16 1.5 + -1 = 0.5
        do_add(3, 32'h00000000, 32'h00003C00);        // FP16 0 + 1
        do_mul(5, 32'h00000000, 32'h40A00000);        // FP32 0 * 5
        do_mul(3, 32'h00000000, 32'h00004500);        // FP16 0 * 5

        repeat (4) @(negedge clk);
        $finish;
    end

    // watchdog
    initial begin #200000; $display("TIMEOUT"); $finish; end
endmodule
