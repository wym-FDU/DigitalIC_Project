// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

VL_ATTR_COLD void Vtb_top_pe___stl_comb__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe__0(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___stl_comb__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __PVT__u_mul__DOT__A_is_inf;
    __PVT__u_mul__DOT__A_is_inf = 0;
    ::CData/*0:0*/ __PVT__u_mul__DOT__B_is_inf;
    __PVT__u_mul__DOT__B_is_inf = 0;
    ::CData/*7:0*/ __PVT__u_mul__DOT__u_dec__DOT__x_e;
    __PVT__u_mul__DOT__u_dec__DOT__x_e = 0;
    ::CData/*7:0*/ __PVT__u_mul__DOT__u_dec__DOT__y_e;
    __PVT__u_mul__DOT__u_dec__DOT__y_e = 0;
    // Body
    vlSelfRef.__PVT__u_mul__DOT__absA = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opA)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opA))
                                             : vlSelfRef.__PVT__opA));
    vlSelfRef.__PVT__u_mul__DOT__absB = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opB)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opB))
                                             : vlSelfRef.__PVT__opB));
    vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf = (::IData)(
                                                           (0x00007c00U 
                                                            == 
                                                            (0x00007fffU 
                                                             & vlSelfRef.result)));
    vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf = (::IData)(
                                                           (0x7f800000U 
                                                            == 
                                                            (0x7fffffffU 
                                                             & vlSelfRef.result)));
    vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf = (::IData)(
                                                           (0x00007f80U 
                                                            == 
                                                            (0x00007fffU 
                                                             & vlSelfRef.result)));
    vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f = 
        ((((1U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                         << 1U)))) ? 
           (8U | (7U & (vlSelfRef.__PVT__opA >> 7U)))
            : ((3U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                             << 1U))))
                ? 1U : (0x00010000U | (0x0000ffffU 
                                       & (vlSelfRef.__PVT__opA 
                                          >> 7U))))) 
          << 7U) | (0x0000007fU & vlSelfRef.__PVT__opA));
    vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f = 
        ((((1U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                         << 1U)))) ? 
           (8U | (7U & (vlSelfRef.__PVT__opB >> 7U)))
            : ((3U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                             << 1U))))
                ? 1U : (0x00010000U | (0x0000ffffU 
                                       & (vlSelfRef.__PVT__opB 
                                          >> 7U))))) 
          << 7U) | (0x0000007fU & vlSelfRef.__PVT__opB));
    vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res = 
        (0x000000ffU & (((0x000000f0U & (((- (::IData)(
                                                       (1U 
                                                        & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_inB) 
                                                           >> 3U)))) 
                                          & (- (::IData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__bsign)))) 
                                         << 4U)) | (::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_inB)) 
                        * ((0x000000f0U & (((- (::IData)(
                                                         (1U 
                                                          & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_inA) 
                                                             >> 3U)))) 
                                            & (- (::IData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__asign)))) 
                                           << 4U)) 
                           | (::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_inA))));
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
    vlSelfRef.__Vdfg_Regularize_2512 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign));
    vlSelfRef.__Vdfg_Regularize_2513 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign));
    vlSelfRef.__Vdfg_Regularize_2514 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign));
    vlSelfRef.__Vdfg_Regularize_2525 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2526 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2527 = (vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align);
    vlSelfRef.__Vdfg_Regularize_2510 = (((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                          ? (::IData)(
                                                      ((0x7f800000U 
                                                        == 
                                                        (0x7f800000U 
                                                         & vlSelfRef.__PVT__opA)) 
                                                       & (0U 
                                                          != 
                                                          (0x007fffffU 
                                                           & vlSelfRef.__PVT__opA))))
                                          : ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                              ? (::IData)(
                                                          ((0x00007f80U 
                                                            == 
                                                            (0x00007f80U 
                                                             & vlSelfRef.__PVT__opA)) 
                                                           & (0U 
                                                              != 
                                                              (0x0000007fU 
                                                               & vlSelfRef.__PVT__opA))))
                                              : (::IData)(
                                                          ((0x00007c00U 
                                                            == 
                                                            (0x00007c00U 
                                                             & vlSelfRef.__PVT__opA)) 
                                                           & (0U 
                                                              != 
                                                              (0x000003ffU 
                                                               & vlSelfRef.__PVT__opA)))))) 
                                        | ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                            ? (::IData)(
                                                        ((0x7f800000U 
                                                          == 
                                                          (0x7f800000U 
                                                           & vlSelfRef.__PVT__opB)) 
                                                         & (0U 
                                                            != 
                                                            (0x007fffffU 
                                                             & vlSelfRef.__PVT__opB))))
                                            : ((4U 
                                                == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                ? (::IData)(
                                                            ((0x00007f80U 
                                                              == 
                                                              (0x00007f80U 
                                                               & vlSelfRef.__PVT__opB)) 
                                                             & (0U 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.__PVT__opB))))
                                                : (::IData)(
                                                            ((0x00007c00U 
                                                              == 
                                                              (0x00007c00U 
                                                               & vlSelfRef.__PVT__opB)) 
                                                             & (0U 
                                                                != 
                                                                (0x000003ffU 
                                                                 & vlSelfRef.__PVT__opB)))))));
    vlSelfRef.__PVT__u_mul__DOT__u_enc__DOT__x_f_tmp 
        = ((1U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                  << 1U))) ? ((1U & 
                                               (0x00000b40U 
                                                >> 
                                                ((::IData)(1U) 
                                                 + 
                                                 ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                  << 1U))))
                                               ? (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  >> 
                                                  (1U 
                                                   & (::IData)(
                                                               (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                                >> 0x0000000fU))))
                                               : (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  >> 
                                                  (1U 
                                                   & (::IData)(
                                                               (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                                >> 0x00000015U)))))
            : (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
               >> (1U & (::IData)((vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                   >> 0x0000002fU)))));
    vlSelfRef.__PVT__u_mul__DOT__result_s = (1U & (
                                                   ((1U 
                                                     & (0x00000b40U 
                                                        >> 
                                                        ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                         << 1U)))
                                                     ? 
                                                    (vlSelfRef.__PVT__opA 
                                                     >> 0x0000000fU)
                                                     : 
                                                    (vlSelfRef.__PVT__opA 
                                                     >> 0x0000001fU)) 
                                                   ^ 
                                                   ((1U 
                                                     & (0x00000b40U 
                                                        >> 
                                                        ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                         << 1U)))
                                                     ? 
                                                    (vlSelfRef.__PVT__opB 
                                                     >> 0x0000000fU)
                                                     : 
                                                    (vlSelfRef.__PVT__opB 
                                                     >> 0x0000001fU))));
    if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
        __PVT__u_mul__DOT__A_is_inf = (::IData)((0x7f800000U 
                                                 == 
                                                 (0x7fffffffU 
                                                  & vlSelfRef.__PVT__opA)));
        __PVT__u_mul__DOT__B_is_inf = (::IData)((0x7f800000U 
                                                 == 
                                                 (0x7fffffffU 
                                                  & vlSelfRef.__PVT__opB)));
    } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
        __PVT__u_mul__DOT__A_is_inf = (::IData)((0x00007f80U 
                                                 == 
                                                 (0x00007fffU 
                                                  & vlSelfRef.__PVT__opA)));
        __PVT__u_mul__DOT__B_is_inf = (::IData)((0x00007f80U 
                                                 == 
                                                 (0x00007fffU 
                                                  & vlSelfRef.__PVT__opB)));
    } else {
        __PVT__u_mul__DOT__A_is_inf = (::IData)((0x00007c00U 
                                                 == 
                                                 (0x00007fffU 
                                                  & vlSelfRef.__PVT__opA)));
        __PVT__u_mul__DOT__B_is_inf = (::IData)((0x00007c00U 
                                                 == 
                                                 (0x00007fffU 
                                                  & vlSelfRef.__PVT__opB)));
    }
    if ((1U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                      << 1U))))) {
        __PVT__u_mul__DOT__u_dec__DOT__x_e = (0x000000ffU 
                                              & ((0x0000001fU 
                                                  & (vlSelfRef.__PVT__opA 
                                                     >> 0x0000000aU)) 
                                                 - (::IData)(0x0fU)));
        __PVT__u_mul__DOT__u_dec__DOT__y_e = (0x000000ffU 
                                              & ((0x0000001fU 
                                                  & (vlSelfRef.__PVT__opB 
                                                     >> 0x0000000aU)) 
                                                 - (::IData)(0x0fU)));
    } else if ((3U == (3U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                             << 1U))))) {
        __PVT__u_mul__DOT__u_dec__DOT__x_e = (0x000000ffU 
                                              & ((vlSelfRef.__PVT__opA 
                                                  >> 7U) 
                                                 - (::IData)(0x7fU)));
        __PVT__u_mul__DOT__u_dec__DOT__y_e = (0x000000ffU 
                                              & ((vlSelfRef.__PVT__opB 
                                                  >> 7U) 
                                                 - (::IData)(0x7fU)));
    } else {
        __PVT__u_mul__DOT__u_dec__DOT__x_e = (0x000000ffU 
                                              & ((vlSelfRef.__PVT__opA 
                                                  >> 0x00000017U) 
                                                 - (::IData)(0x7fU)));
        __PVT__u_mul__DOT__u_dec__DOT__y_e = (0x000000ffU 
                                              & ((vlSelfRef.__PVT__opB 
                                                  >> 0x00000017U) 
                                                 - (::IData)(0x7fU)));
    }
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs 
        = (0x0000001fU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo))));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo))));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo))));
    vlSelfRef.__Vdfg_Regularize_2511 = ((::IData)(__PVT__u_mul__DOT__A_is_inf) 
                                        | (::IData)(__PVT__u_mul__DOT__B_is_inf));
    vlSelfRef.__Vdfg_Regularize_2515 = (((::IData)(__PVT__u_mul__DOT__A_is_inf) 
                                         & ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                             ? (::IData)(
                                                         (0U 
                                                          == 
                                                          (0x7fffffffU 
                                                           & vlSelfRef.__PVT__opB)))
                                             : (::IData)(
                                                         (0U 
                                                          == 
                                                          (0x00007fffU 
                                                           & vlSelfRef.__PVT__opB))))) 
                                        | ((::IData)(__PVT__u_mul__DOT__B_is_inf) 
                                           & ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                               ? (::IData)(
                                                           (0U 
                                                            == 
                                                            (0x7fffffffU 
                                                             & vlSelfRef.__PVT__opA)))
                                               : (::IData)(
                                                           (0U 
                                                            == 
                                                            (0x00007fffU 
                                                             & vlSelfRef.__PVT__opA))))));
    vlSelfRef.__PVT__u_mul__DOT__result_e_9 = (0x000001ffU 
                                               & ((::IData)(0x007fU) 
                                                  + 
                                                  ((::IData)(__PVT__u_mul__DOT__u_dec__DOT__y_e) 
                                                   + (::IData)(__PVT__u_mul__DOT__u_dec__DOT__x_e))));
    vlSelfRef.__PVT__u_mul__DOT__result_e_6 = (0x0000003fU 
                                               & ((::IData)(0x0fU) 
                                                  + 
                                                  ((0x0000001fU 
                                                    & (::IData)(__PVT__u_mul__DOT__u_dec__DOT__y_e)) 
                                                   + 
                                                   (0x0000001fU 
                                                    & (::IData)(__PVT__u_mul__DOT__u_dec__DOT__x_e)))));
}

VL_ATTR_COLD void Vtb_top_pe___stl_comb__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe__1(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___stl_comb__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __PVT__u_mul__DOT__result_e;
    __PVT__u_mul__DOT__result_e = 0;
    ::IData/*31:0*/ __PVT__u_mul__DOT__u_enc__DOT__x;
    __PVT__u_mul__DOT__u_enc__DOT__x = 0;
    ::CData/*7:0*/ __PVT__u_mul__DOT__u_enc__DOT__x_e_tmp;
    __PVT__u_mul__DOT__u_enc__DOT__x_e_tmp = 0;
    // Body
    __PVT__u_mul__DOT__result_e = (0x000000ffU & ((::IData)(vlSymsp->vlInst.TOP.__Vdfg_Regularize_2471)
                                                   ? 
                                                  ((0x00ffU 
                                                    <= (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_9))
                                                    ? 
                                                   (- (::IData)(
                                                                (0x017fU 
                                                                 >= (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_9))))
                                                    : (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_9))
                                                   : 
                                                  ((0x1fU 
                                                    <= (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_6))
                                                    ? 
                                                   (0x1fU 
                                                    & (- (::IData)(
                                                                   (0x2fU 
                                                                    >= (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_6)))))
                                                    : 
                                                   (0x0000001fU 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__result_e_6)))));
    if ((1U & (0x00000b40U >> ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                               << 1U)))) {
        __PVT__u_mul__DOT__u_enc__DOT__x_e_tmp = (0x000000ffU 
                                                  & ((1U 
                                                      & (0x00000b40U 
                                                         >> 
                                                         ((::IData)(1U) 
                                                          + 
                                                          ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                           << 1U))))
                                                      ? 
                                                     ((::IData)(__PVT__u_mul__DOT__result_e) 
                                                      + 
                                                      (1U 
                                                       & (::IData)(
                                                                   (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                                    >> 0x0000000fU))))
                                                      : 
                                                     ((::IData)(__PVT__u_mul__DOT__result_e) 
                                                      + 
                                                      (1U 
                                                       & (::IData)(
                                                                   (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                                    >> 0x00000015U))))));
        __PVT__u_mul__DOT__u_enc__DOT__x = (((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                             << 0x0000000fU) 
                                            | ((1U 
                                                & (0x00000b40U 
                                                   >> 
                                                   ((::IData)(1U) 
                                                    + 
                                                    ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                     << 1U))))
                                                ? (
                                                   ((::IData)(__PVT__u_mul__DOT__u_enc__DOT__x_e_tmp) 
                                                    << 7U) 
                                                   | (0x0000007fU 
                                                      & (::IData)(
                                                                  (vlSelfRef.__PVT__u_mul__DOT__u_enc__DOT__x_f_tmp 
                                                                   >> 7U))))
                                                : (
                                                   (0x00007c00U 
                                                    & ((::IData)(__PVT__u_mul__DOT__u_enc__DOT__x_e_tmp) 
                                                       << 0x0000000aU)) 
                                                   | (0x000003ffU 
                                                      & (::IData)(
                                                                  (vlSelfRef.__PVT__u_mul__DOT__u_enc__DOT__x_f_tmp 
                                                                   >> 0x0000000aU))))));
    } else {
        __PVT__u_mul__DOT__u_enc__DOT__x_e_tmp = (0x000000ffU 
                                                  & ((::IData)(__PVT__u_mul__DOT__result_e) 
                                                     + 
                                                     (1U 
                                                      & (::IData)(
                                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                                   >> 0x0000002fU)))));
        __PVT__u_mul__DOT__u_enc__DOT__x = (((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                             << 0x0000001fU) 
                                            | (((::IData)(__PVT__u_mul__DOT__u_enc__DOT__x_e_tmp) 
                                                << 0x00000017U) 
                                               | (0x007fffffU 
                                                  & (::IData)(
                                                              (vlSelfRef.__PVT__u_mul__DOT__u_enc__DOT__x_f_tmp 
                                                               >> 0x00000017U)))));
    }
    vlSelfRef.__PVT__u_mul__DOT__result = (((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                             ? (((1U 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                  ? 
                                                 ((::IData)(vlSelfRef.__Vdfg_Regularize_2510)
                                                   ? 0x7fffffffU
                                                   : 
                                                  ((::IData)(vlSelfRef.__Vdfg_Regularize_2515)
                                                    ? 0x7fffffffU
                                                    : 
                                                   ((::IData)(vlSelfRef.__Vdfg_Regularize_2511)
                                                     ? 
                                                    (0x7f800000U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                        << 0x0000001fU))
                                                     : 
                                                    ((0xffU 
                                                      == (::IData)(__PVT__u_mul__DOT__result_e))
                                                      ? 
                                                     (0x7f800000U 
                                                      | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                         << 0x0000001fU))
                                                      : __PVT__u_mul__DOT__u_enc__DOT__x))))
                                                  : 
                                                 ((::IData)(vlSelfRef.__Vdfg_Regularize_2510)
                                                   ? 0x00007fffU
                                                   : 
                                                  ((::IData)(vlSelfRef.__Vdfg_Regularize_2515)
                                                    ? 0x00007fffU
                                                    : 
                                                   ((::IData)(vlSelfRef.__Vdfg_Regularize_2511)
                                                     ? 
                                                    (0x7f80U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                        << 0x0000000fU))
                                                     : 
                                                    ((0xffU 
                                                      == (::IData)(__PVT__u_mul__DOT__result_e))
                                                      ? 
                                                     (0x7f80U 
                                                      | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                         << 0x0000000fU))
                                                      : __PVT__u_mul__DOT__u_enc__DOT__x))))) 
                                                & (- (::IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                                    >> 1U))))))
                                             : ((2U 
                                                 & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                 ? 
                                                ((1U 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                  ? 
                                                 ((::IData)(vlSelfRef.__Vdfg_Regularize_2510)
                                                   ? 0x00007fffU
                                                   : 
                                                  ((::IData)(vlSelfRef.__Vdfg_Regularize_2515)
                                                    ? 0x00007fffU
                                                    : 
                                                   ((::IData)(vlSelfRef.__Vdfg_Regularize_2511)
                                                     ? 
                                                    (0x7c00U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                        << 0x0000000fU))
                                                     : 
                                                    ((0x1fU 
                                                      == 
                                                      (0x0000001fU 
                                                       & (::IData)(__PVT__u_mul__DOT__result_e)))
                                                      ? 
                                                     (0x7c00U 
                                                      | ((::IData)(vlSelfRef.__PVT__u_mul__DOT__result_s) 
                                                         << 0x0000000fU))
                                                      : __PVT__u_mul__DOT__u_enc__DOT__x))))
                                                  : (::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))
                                                 : (::IData)(vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))) 
                                           & (- (::IData)(
                                                          (1U 
                                                           & (~ 
                                                              ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                                               >> 3U))))));
    vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan = (::IData)(
                                                           ((0x00007c00U 
                                                             == 
                                                             (0x00007c00U 
                                                              & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                            & (0U 
                                                               != 
                                                               (0x000003ffU 
                                                                & vlSelfRef.__PVT__u_mul__DOT__result))));
    vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf = (::IData)(
                                                           (0x00007c00U 
                                                            == 
                                                            (0x00007fffU 
                                                             & vlSelfRef.__PVT__u_mul__DOT__result)));
    vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf = (::IData)(
                                                           (0x7f800000U 
                                                            == 
                                                            (0x7fffffffU 
                                                             & vlSelfRef.__PVT__u_mul__DOT__result)));
    vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf = (::IData)(
                                                           (0x00007f80U 
                                                            == 
                                                            (0x00007fffU 
                                                             & vlSelfRef.__PVT__u_mul__DOT__result)));
    vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result 
        = ((((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
              ? ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                  ? vlSelfRef.__PVT__u_mul__DOT__result
                  : ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                      ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2514)
                          ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2527)
                              ? vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align
                              : (~ vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align))
                          : vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align)
                      : ((::IData)(vlSelfRef.__Vdfg_Regularize_2513)
                          ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2526)
                              ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align)
                              : (~ (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align)))
                          : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align))))
              : ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                  ? ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                      ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2512)
                          ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2525)
                              ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align)
                              : (~ (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align)))
                          : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align))
                      : vlSelfRef.__PVT__u_mul__DOT__result)
                  : vlSelfRef.__PVT__u_mul__DOT__result)) 
            & (- (::IData)((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                     >> 3U)))))) + 
           (((8U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
              ? vlSelfRef.result : ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                     ? ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                         ? vlSelfRef.result
                                         : ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                             ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2514)
                                                 ? 
                                                ((::IData)(vlSelfRef.__Vdfg_Regularize_2527)
                                                  ? 
                                                 (~ vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                  : vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                 : vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                             : ((::IData)(vlSelfRef.__Vdfg_Regularize_2513)
                                                 ? 
                                                ((::IData)(vlSelfRef.__Vdfg_Regularize_2526)
                                                  ? 
                                                 (~ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                  : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                 : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))))
                                     : ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                         ? ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                             ? ((::IData)(vlSelfRef.__Vdfg_Regularize_2512)
                                                 ? 
                                                ((::IData)(vlSelfRef.__Vdfg_Regularize_2525)
                                                  ? 
                                                 (~ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                                  : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                                 : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                             : vlSelfRef.result)
                                         : vlSelfRef.result))) 
            + ((~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                   >> 3U)) & ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                               ? ((~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                                      >> 1U)) & ((1U 
                                                  & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                  ? (::IData)(vlSelfRef.__Vdfg_Regularize_2514)
                                                  : (::IData)(vlSelfRef.__Vdfg_Regularize_2513)))
                               : ((::IData)(vlSelfRef.__Vdfg_Regularize_2512) 
                                  & (3U == (3U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))))))));
}

VL_ATTR_COLD void Vtb_top_pe___ctor_var_reset(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___ctor_var_reset\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->right = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14334850655217974033ull);
    vlSelf->down = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17404232856142943452ull);
    vlSelf->result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16664408842984530663ull);
    vlSelf->__PVT__opA = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13310342143024555302ull);
    vlSelf->__PVT__opB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13130676429918954270ull);
    vlSelf->__PVT__mul_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15449612379973085518ull);
    vlSelf->__PVT__add_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1081405845512404643ull);
    vlSelf->__PVT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9404372463396948974ull);
    vlSelf->__PVT__u_mul__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11723160780071179111ull);
    vlSelf->__PVT__u_mul__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4132149490378075884ull);
    vlSelf->__PVT__u_mul__DOT__state = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 5876577450437001852ull);
    vlSelf->__PVT__u_mul__DOT__mul_inA = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14002992477890833498ull);
    vlSelf->__PVT__u_mul__DOT__mul_inB = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14771065299990109934ull);
    vlSelf->__PVT__u_mul__DOT__asign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17892222269245243340ull);
    vlSelf->__PVT__u_mul__DOT__bsign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11023478276007963952ull);
    vlSelf->__PVT__u_mul__DOT__mul_result_reg = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 12118793385227623451ull);
    vlSelf->__PVT__u_mul__DOT__magA = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18034129096414994290ull);
    vlSelf->__PVT__u_mul__DOT__magB = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16932358973525266222ull);
    vlSelf->__PVT__u_mul__DOT__neg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17518078254253615863ull);
    vlSelf->__PVT__u_mul__DOT__pidx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12614562089891053644ull);
    vlSelf->__PVT__u_mul__DOT__absA = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10834862554400044399ull);
    vlSelf->__PVT__u_mul__DOT__absB = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1675218333049743770ull);
    vlSelf->__PVT__u_mul__DOT__result_s = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9483694246938707846ull);
    vlSelf->__PVT__u_mul__DOT__result_e_9 = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 17190992071551955108ull);
    vlSelf->__PVT__u_mul__DOT__result_e_6 = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 10425621563495115504ull);
    vlSelf->__PVT__u_mul__DOT__u_enc__DOT__x_f_tmp = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 18269767597415241504ull);
    vlSelf->__PVT__u_mul__DOT__u_dec__DOT__x_f = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6209975321994142980ull);
    vlSelf->__PVT__u_mul__DOT__u_dec__DOT__y_f = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 4304393639273878835ull);
    vlSelf->__PVT__u_mul__DOT__u_mul4__DOT__res = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16305146056683642698ull);
    vlSelf->__PVT__u_add__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1646542005256879846ull);
    vlSelf->__PVT__u_add__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 387954722962015611ull);
    vlSelf->__PVT__u_add__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12510175890869718631ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7871678563209387935ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_expo = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 71587340279818039ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_frac = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 10025610736898697197ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_frac_align = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 6635619665990098076ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_is_nan = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11998418275606375311ull);
    vlSelf->__PVT__u_add__DOT__a_fp16_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3021557405122418568ull);
    vlSelf->__PVT__u_add__DOT__b_fp16_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13219187752055725181ull);
    vlSelf->__PVT__u_add__DOT__b_fp16_expo = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14224686652524690692ull);
    vlSelf->__PVT__u_add__DOT__b_fp16_frac = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 8945248564479336070ull);
    vlSelf->__PVT__u_add__DOT__b_fp16_frac_align = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 1564767551193134518ull);
    vlSelf->__PVT__u_add__DOT__b_fp16_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14148976311250663699ull);
    vlSelf->__PVT__u_add__DOT__fp16_result_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9757674474047406160ull);
    vlSelf->__PVT__u_add__DOT__fp16_result_expo = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10997098091653460422ull);
    vlSelf->__PVT__u_add__DOT__fp16_result_frac = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14792477545202973047ull);
    vlSelf->__PVT__u_add__DOT__fp16_expo_diff_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18235940464915419299ull);
    vlSelf->__PVT__u_add__DOT__fp16_expo_diff_abs = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4183105029216671402ull);
    vlSelf->__PVT__u_add__DOT__a_fp32_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9627253798029285062ull);
    vlSelf->__PVT__u_add__DOT__a_fp32_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17116518908708274824ull);
    vlSelf->__PVT__u_add__DOT__a_fp32_frac = VL_SCOPED_RAND_RESET_I(23, __VscopeHash, 16511232308199243057ull);
    vlSelf->__PVT__u_add__DOT__a_fp32_frac_align = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 17268059422403867753ull);
    vlSelf->__PVT__u_add__DOT__a_fp32_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8644517268154049920ull);
    vlSelf->__PVT__u_add__DOT__b_fp32_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5963285019706364805ull);
    vlSelf->__PVT__u_add__DOT__b_fp32_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13277499336650333235ull);
    vlSelf->__PVT__u_add__DOT__b_fp32_frac = VL_SCOPED_RAND_RESET_I(23, __VscopeHash, 9227946114244243989ull);
    vlSelf->__PVT__u_add__DOT__b_fp32_frac_align = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 10145384987482086937ull);
    vlSelf->__PVT__u_add__DOT__b_fp32_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2556500262690361806ull);
    vlSelf->__PVT__u_add__DOT__fp32_result_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16659243873291183858ull);
    vlSelf->__PVT__u_add__DOT__fp32_result_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4869847442531798966ull);
    vlSelf->__PVT__u_add__DOT__fp32_result_frac = VL_SCOPED_RAND_RESET_I(25, __VscopeHash, 13881333482951155490ull);
    vlSelf->__PVT__u_add__DOT__fp32_expo_diff_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11728572019700772514ull);
    vlSelf->__PVT__u_add__DOT__fp32_expo_diff_abs = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7209278359520948581ull);
    vlSelf->__PVT__u_add__DOT__a_bf16_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14378684860656046500ull);
    vlSelf->__PVT__u_add__DOT__a_bf16_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3591062568959928286ull);
    vlSelf->__PVT__u_add__DOT__a_bf16_frac = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 968919592908977075ull);
    vlSelf->__PVT__u_add__DOT__a_bf16_frac_align = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13040174679799536475ull);
    vlSelf->__PVT__u_add__DOT__a_bf16_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5628871137940078074ull);
    vlSelf->__PVT__u_add__DOT__b_bf16_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10108297974877294509ull);
    vlSelf->__PVT__u_add__DOT__b_bf16_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4856297865611142566ull);
    vlSelf->__PVT__u_add__DOT__b_bf16_frac = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12445671663832850440ull);
    vlSelf->__PVT__u_add__DOT__b_bf16_frac_align = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5198637109386240187ull);
    vlSelf->__PVT__u_add__DOT__b_bf16_is_inf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7332705242888778059ull);
    vlSelf->__PVT__u_add__DOT__bf16_result_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13694115347500625230ull);
    vlSelf->__PVT__u_add__DOT__bf16_result_expo = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1730704990738136609ull);
    vlSelf->__PVT__u_add__DOT__bf16_result_frac = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 3845902533951283058ull);
    vlSelf->__PVT__u_add__DOT__bf16_expo_diff_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14840025112641368836ull);
    vlSelf->__PVT__u_add__DOT__bf16_expo_diff_abs = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4659787708974916190ull);
    vlSelf->__PVT__u_add__DOT__adder_int32_inst__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6309686276789006161ull);
    vlSelf->__Vdfg_Regularize_2510 = 0;
    vlSelf->__Vdfg_Regularize_2511 = 0;
    vlSelf->__Vdfg_Regularize_2512 = 0;
    vlSelf->__Vdfg_Regularize_2513 = 0;
    vlSelf->__Vdfg_Regularize_2514 = 0;
    vlSelf->__Vdfg_Regularize_2515 = 0;
    vlSelf->__Vdfg_Regularize_2525 = 0;
    vlSelf->__Vdfg_Regularize_2526 = 0;
    vlSelf->__Vdfg_Regularize_2527 = 0;
    vlSelf->__Vdly__state_59 = 0;
    vlSelf->__Vdly__u_add__DOT__state_75 = 0;
}
