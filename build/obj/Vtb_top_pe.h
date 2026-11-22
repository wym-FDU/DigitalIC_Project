// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_top.h for the primary calling header

#ifndef VERILATED_VTB_TOP_PE_H_
#define VERILATED_VTB_TOP_PE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_top_pe final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ __PVT__mul_start;
        ::CData/*0:0*/ __PVT__add_start;
        ::CData/*1:0*/ __PVT__state;
        ::CData/*0:0*/ __PVT__u_mul__DOT__done;
        ::CData/*5:0*/ __PVT__u_mul__DOT__state;
        ::CData/*3:0*/ __PVT__u_mul__DOT__mul_inA;
        ::CData/*3:0*/ __PVT__u_mul__DOT__mul_inB;
        ::CData/*0:0*/ __PVT__u_mul__DOT__asign;
        ::CData/*0:0*/ __PVT__u_mul__DOT__bsign;
        ::CData/*0:0*/ __PVT__u_mul__DOT__neg;
        ::CData/*4:0*/ __PVT__u_mul__DOT__pidx;
        ::CData/*0:0*/ __PVT__u_mul__DOT__result_s;
        ::CData/*5:0*/ __PVT__u_mul__DOT__result_e_6;
        ::CData/*7:0*/ __PVT__u_mul__DOT__u_mul4__DOT__res;
        ::CData/*0:0*/ __PVT__u_add__DOT__done;
        ::CData/*2:0*/ __PVT__u_add__DOT__state;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_fp16_sign;
        ::CData/*4:0*/ __PVT__u_add__DOT__a_fp16_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_fp16_is_nan;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_fp16_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_fp16_sign;
        ::CData/*4:0*/ __PVT__u_add__DOT__b_fp16_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_fp16_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__fp16_result_sign;
        ::CData/*4:0*/ __PVT__u_add__DOT__fp16_result_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__fp16_expo_diff_sign;
        ::CData/*4:0*/ __PVT__u_add__DOT__fp16_expo_diff_abs;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_fp32_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__a_fp32_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_fp32_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_fp32_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__b_fp32_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_fp32_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__fp32_result_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__fp32_result_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__fp32_expo_diff_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__fp32_expo_diff_abs;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_bf16_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__a_bf16_expo;
        ::CData/*6:0*/ __PVT__u_add__DOT__a_bf16_frac;
        ::CData/*7:0*/ __PVT__u_add__DOT__a_bf16_frac_align;
        ::CData/*0:0*/ __PVT__u_add__DOT__a_bf16_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_bf16_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__b_bf16_expo;
        ::CData/*6:0*/ __PVT__u_add__DOT__b_bf16_frac;
        ::CData/*7:0*/ __PVT__u_add__DOT__b_bf16_frac_align;
        ::CData/*0:0*/ __PVT__u_add__DOT__b_bf16_is_inf;
        ::CData/*0:0*/ __PVT__u_add__DOT__bf16_result_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__bf16_result_expo;
        ::CData/*0:0*/ __PVT__u_add__DOT__bf16_expo_diff_sign;
        ::CData/*7:0*/ __PVT__u_add__DOT__bf16_expo_diff_abs;
        ::CData/*0:0*/ __Vdfg_Regularize_2510;
        ::CData/*0:0*/ __Vdfg_Regularize_2511;
        ::CData/*0:0*/ __Vdfg_Regularize_2512;
        ::CData/*0:0*/ __Vdfg_Regularize_2513;
        ::CData/*0:0*/ __Vdfg_Regularize_2514;
        ::CData/*0:0*/ __Vdfg_Regularize_2515;
        ::CData/*0:0*/ __Vdfg_Regularize_2525;
        ::CData/*0:0*/ __Vdfg_Regularize_2526;
        ::CData/*0:0*/ __Vdfg_Regularize_2527;
        ::CData/*1:0*/ __Vdly__state_59;
        ::CData/*2:0*/ __Vdly__u_add__DOT__state_75;
        ::SData/*15:0*/ __PVT__u_mul__DOT__magA;
        ::SData/*15:0*/ __PVT__u_mul__DOT__magB;
    };
    struct {
        ::SData/*15:0*/ __PVT__u_mul__DOT__absA;
        ::SData/*15:0*/ __PVT__u_mul__DOT__absB;
        ::SData/*8:0*/ __PVT__u_mul__DOT__result_e_9;
        ::SData/*9:0*/ __PVT__u_add__DOT__a_fp16_frac;
        ::SData/*10:0*/ __PVT__u_add__DOT__a_fp16_frac_align;
        ::SData/*9:0*/ __PVT__u_add__DOT__b_fp16_frac;
        ::SData/*10:0*/ __PVT__u_add__DOT__b_fp16_frac_align;
        ::SData/*11:0*/ __PVT__u_add__DOT__fp16_result_frac;
        ::SData/*8:0*/ __PVT__u_add__DOT__bf16_result_frac;
        ::IData/*31:0*/ right;
        ::IData/*31:0*/ down;
        ::IData/*31:0*/ result;
        ::IData/*31:0*/ __PVT__opA;
        ::IData/*31:0*/ __PVT__opB;
        ::IData/*31:0*/ __PVT__u_mul__DOT__result;
        ::IData/*23:0*/ __PVT__u_mul__DOT__u_dec__DOT__x_f;
        ::IData/*23:0*/ __PVT__u_mul__DOT__u_dec__DOT__y_f;
        ::IData/*31:0*/ __PVT__u_add__DOT__result;
        ::IData/*22:0*/ __PVT__u_add__DOT__a_fp32_frac;
        ::IData/*23:0*/ __PVT__u_add__DOT__a_fp32_frac_align;
        ::IData/*22:0*/ __PVT__u_add__DOT__b_fp32_frac;
        ::IData/*23:0*/ __PVT__u_add__DOT__b_fp32_frac_align;
        ::IData/*24:0*/ __PVT__u_add__DOT__fp32_result_frac;
        ::IData/*31:0*/ __PVT__u_add__DOT__adder_int32_inst__DOT__result;
        ::QData/*47:0*/ __PVT__u_mul__DOT__mul_result_reg;
        ::QData/*47:0*/ __PVT__u_mul__DOT__u_enc__DOT__x_f_tmp;
    };

    // INTERNAL VARIABLES
    Vtb_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_top_pe(Vtb_top__Syms* symsp, const char* namep);
    ~Vtb_top_pe();
    VL_UNCOPYABLE(Vtb_top_pe);
    VL_UNMOVABLE(Vtb_top_pe);

    // INTERNAL METHODS
};


#endif  // guard
