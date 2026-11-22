// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe__1(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.down = vlSelfRef.__PVT__opA;
                }
            }
        } else if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
            vlSelfRef.down = 0U;
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opA = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe.down;
                }
            }
        }
    } else {
        vlSelfRef.down = 0U;
        vlSelfRef.__PVT__u_add__DOT__done = 0U;
        vlSelfRef.__PVT__opA = 0U;
    }
    vlSelfRef.__PVT__u_add__DOT__state = vlSelfRef.__Vdly__u_add__DOT__state_75;
    vlSelfRef.__PVT__state = vlSelfRef.__Vdly__state_59;
    vlSelfRef.__PVT__u_mul__DOT__absA = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opA)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opA))
                                             : vlSelfRef.__PVT__opA));
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe__0(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*5:0*/ __Vdly__u_mul__DOT__state_63;
    __Vdly__u_mul__DOT__state_63 = 0;
    ::QData/*47:0*/ __Vdly__u_mul__DOT__mul_result_reg_65;
    __Vdly__u_mul__DOT__mul_result_reg_65 = 0;
    ::CData/*4:0*/ __Vdly__u_mul__DOT__pidx_73;
    __Vdly__u_mul__DOT__pidx_73 = 0;
    ::IData/*31:0*/ __Vdly__u_add__DOT__result_76;
    __Vdly__u_add__DOT__result_76 = 0;
    ::CData/*4:0*/ __Vdly__u_add__DOT__fp16_result_expo_86;
    __Vdly__u_add__DOT__fp16_result_expo_86 = 0;
    ::SData/*11:0*/ __Vdly__u_add__DOT__fp16_result_frac_87;
    __Vdly__u_add__DOT__fp16_result_frac_87 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__fp32_result_expo_97;
    __Vdly__u_add__DOT__fp32_result_expo_97 = 0;
    ::IData/*24:0*/ __Vdly__u_add__DOT__fp32_result_frac_98;
    __Vdly__u_add__DOT__fp32_result_frac_98 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__bf16_result_expo_108;
    __Vdly__u_add__DOT__bf16_result_expo_108 = 0;
    ::SData/*8:0*/ __Vdly__u_add__DOT__bf16_result_frac_109;
    __Vdly__u_add__DOT__bf16_result_frac_109 = 0;
    // Body
    __Vdly__u_add__DOT__fp16_result_frac_87 = vlSelfRef.__PVT__u_add__DOT__fp16_result_frac;
    __Vdly__u_add__DOT__fp32_result_frac_98 = vlSelfRef.__PVT__u_add__DOT__fp32_result_frac;
    __Vdly__u_add__DOT__bf16_result_frac_109 = vlSelfRef.__PVT__u_add__DOT__bf16_result_frac;
    __Vdly__u_mul__DOT__state_63 = vlSelfRef.__PVT__u_mul__DOT__state;
    __Vdly__u_mul__DOT__pidx_73 = vlSelfRef.__PVT__u_mul__DOT__pidx;
    vlSelfRef.__Vdly__u_add__DOT__state_75 = vlSelfRef.__PVT__u_add__DOT__state;
    vlSelfRef.__Vdly__state_59 = vlSelfRef.__PVT__state;
    __Vdly__u_add__DOT__fp16_result_expo_86 = vlSelfRef.__PVT__u_add__DOT__fp16_result_expo;
    __Vdly__u_add__DOT__bf16_result_expo_108 = vlSelfRef.__PVT__u_add__DOT__bf16_result_expo;
    __Vdly__u_add__DOT__fp32_result_expo_97 = vlSelfRef.__PVT__u_add__DOT__fp32_result_expo;
    __Vdly__u_mul__DOT__mul_result_reg_65 = vlSelfRef.__PVT__u_mul__DOT__mul_result_reg;
    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__result;
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((8U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            __Vdly__u_mul__DOT__state_63 = 0U;
        } else if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0U
                                                    : 0x26U))
                                            : ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x24U
                                                    : 0x23U)
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x22U
                                                    : 0x21U)))));
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x20U : 0x1fU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1eU : 0x1dU))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1cU : 0x1bU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1aU : 0x19U)))
                          : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x18U : 0x17U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x16U : 0x15U))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x14U : 0x13U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x12U : 0x11U))));
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? 0x10U : 0x0fU) : 
                             ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0eU : 0x0dU)) : 
                         ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                           ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0cU : 0x0bU) : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x0aU
                                                    : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? 0x26U
                                            : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else {
                __Vdly__u_mul__DOT__state_63 = ((0x25U 
                                                 == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0x00000026U
                                                 : 
                                                ((0x26U 
                                                  == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 
                                                 ((0x0fU 
                                                   == (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx))
                                                   ? 0x00000025U
                                                   : 
                                                  (0x0000003fU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))))));
            }
        } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
            if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else {
            __Vdly__u_mul__DOT__state_63 = ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 0x26U
                                             : 0U);
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
                }
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) 
                                         | (::IData)(
                                                     ((0x00007c00U 
                                                       == 
                                                       (0x00007c00U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x000003ffU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007c00U 
                                               | ((0x000003ffU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xfffffc00U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0x1fU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo))
                                                ? (0x7c00U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                                       << 0x0000000aU) 
                                                      | (0x000003ffU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__result_76 
                                        = (((::IData)(
                                                      ((0x7f800000U 
                                                        == 
                                                        (0x7f800000U 
                                                         & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                       & (0U 
                                                          != 
                                                          (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                            | (::IData)(
                                                        ((0x7f800000U 
                                                          == 
                                                          (0x7f800000U 
                                                           & vlSelfRef.result)) 
                                                         & (0U 
                                                            != 
                                                            (0x007fffffU 
                                                             & vlSelfRef.result)))))
                                            ? 0x7fffffffU
                                            : ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)))
                                                ? 0x7fffffffU
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                    | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf))
                                                    ? 
                                                   (0x7f800000U 
                                                    | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf)
                                                         ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                         : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)) 
                                                       << 0x0000001fU))
                                                    : 
                                                   ((0xffU 
                                                     == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo))
                                                     ? 
                                                    (0x7f800000U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                        << 0x0000001fU))
                                                     : 
                                                    (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                      << 0x0000001fU) 
                                                     | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                         << 0x00000017U) 
                                                        | (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)))))));
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(
                                                   ((0x00007f80U 
                                                     == 
                                                     (0x00007f80U 
                                                      & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                    & (0U 
                                                       != 
                                                       (0x0000007fU 
                                                        & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                         | (::IData)(
                                                     ((0x00007f80U 
                                                       == 
                                                       (0x00007f80U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000007fU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007f80U 
                                               | ((0x0000007fU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xffffff80U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0xffU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo))
                                                ? (0x7f80U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                       << 7U) 
                                                      | (0x0000007fU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
                       || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
                      || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))))) {
            if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                __Vdly__u_add__DOT__fp16_result_frac_87 
                                    = (0x00000fffU 
                                       & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                __Vdly__u_add__DOT__fp16_result_expo_86 
                                    = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                                        ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo)
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
                                vlSelfRef.__PVT__u_add__DOT__fp16_result_sign 
                                    = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        ? (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                            > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign));
                            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((0x00000800U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              >> 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo)));
                                } else if ((0x00000400U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo));
                                } else if ((0x00000200U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(1U)));
                                } else if ((0x00000100U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 2U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(2U)));
                                } else if ((0x00000080U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 3U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(3U)));
                                } else if ((0x00000040U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 4U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(4U)));
                                } else if ((0x00000020U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 5U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(5U)));
                                } else if ((0x00000010U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 6U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(6U)));
                                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 7U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(7U)));
                                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 8U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(8U)));
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 9U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(9U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000aU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0aU)));
                                } else {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000bU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0bU)));
                                }
                            }
                        }
                        if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if (vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                            } else {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac));
                            }
                        }
                    }
                    if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.__PVT__u_mul__DOT__result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign 
                            = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign 
                            = (1U & (vlSelfRef.result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac 
                            = (0x000003ffU & vlSelfRef.__PVT__u_mul__DOT__result);
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac 
                            = (0x000003ffU & vlSelfRef.result);
                    }
                }
            }
            if ((3U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__fp32_result_frac_98 
                                        = (0x01ffffffU 
                                           & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                    __Vdly__u_add__DOT__fp32_result_expo_97 
                                        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
                                    vlSelfRef.__PVT__u_add__DOT__fp32_result_sign 
                                        = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                            ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            ? ((vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                                > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign));
                                } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((0x01000000U 
                                         & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  >> 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo)));
                                    } else if ((0x00800000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac);
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo));
                                    } else if ((0x00400000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(1U)));
                                    } else if ((0x00200000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 2U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(2U)));
                                    } else if ((0x00100000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 3U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(3U)));
                                    } else if ((0x00080000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 4U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(4U)));
                                    } else if ((0x00040000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 5U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(5U)));
                                    } else if ((0x00020000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 6U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(6U)));
                                    } else if ((0x00010000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 7U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(7U)));
                                    } else if ((0x00008000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 8U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(8U)));
                                    } else if ((0x00004000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 9U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(9U)));
                                    } else if ((0x00002000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000aU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0aU)));
                                    } else if ((0x00001000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000bU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0bU)));
                                    } else if ((0x00000800U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000cU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0cU)));
                                    } else if ((0x00000400U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000dU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0dU)));
                                    } else if ((0x00000200U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000eU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0eU)));
                                    } else if ((0x00000100U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000fU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0fU)));
                                    } else if ((0x00000080U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000010U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x10U)));
                                    } else if ((0x00000040U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000011U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x11U)));
                                    } else if ((0x00000020U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000012U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x12U)));
                                    } else if ((0x00000010U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000013U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x13U)));
                                    } else if ((8U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000014U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x14U)));
                                    } else if ((4U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000015U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x15U)));
                                    } else if ((2U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000016U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x16U)));
                                    } else if ((1U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000017U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x17U)));
                                    } else {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000018U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x18U)));
                                    }
                                }
                            }
                            if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if (vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac);
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac);
                                }
                            }
                        }
                        if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 0x17U));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x1fU));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                    = (0x007fffffU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                            } else {
                                if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0x007fffffU);
                                } else if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0U);
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & ((::IData)(0x70U) 
                                              + (0x0000001fU 
                                                 & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                    >> 0x0aU))));
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & (0x007fe000U 
                                              & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                 << 0x0000000dU)));
                                }
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                            }
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_expo 
                                = (0x000000ffU & (vlSelfRef.result 
                                                  >> 0x17U));
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_sign 
                                = (vlSelfRef.result 
                                   >> 0x1fU);
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_frac 
                                = (0x007fffffU & vlSelfRef.result);
                        }
                    }
                }
                if ((5U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        __Vdly__u_add__DOT__bf16_result_frac_109 
                                            = (0x000001ffU 
                                               & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                        __Vdly__u_add__DOT__bf16_result_expo_108 
                                            = ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
                                        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign 
                                            = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                ? (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                                    > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                    ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                    : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign));
                                    } else if ((4U 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        if ((0x00000100U 
                                             & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      >> 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo)));
                                        } else if (
                                                   (0x00000080U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo));
                                        } else if (
                                                   (0x00000040U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(1U)));
                                        } else if (
                                                   (0x00000020U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 2U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(2U)));
                                        } else if (
                                                   (0x00000010U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 3U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(3U)));
                                        } else if (
                                                   (8U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 4U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(4U)));
                                        } else if (
                                                   (4U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 5U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(5U)));
                                        } else if (
                                                   (2U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 6U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(6U)));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 7U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(7U)));
                                        } else {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 8U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(8U)));
                                        }
                                    }
                                }
                                if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign) {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                    } else {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac));
                                    }
                                }
                            }
                            if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_sign 
                                    = (1U & (vlSelfRef.result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.result);
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 4U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 3U)))) {
                                    if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ 
                                                   ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                                    = 
                                                    (0x0000ffffffffffffULL 
                                                     & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                        + 
                                                        ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                         << 0x00000028U)));
                                            }
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((2U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000024U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000020U))));
                                    }
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 2U)))) {
                                        if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & ((1U 
                                                       & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                       ? 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x14U)
                                                       : 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x10U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        }
                                    }
                                }
                            }
                        } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x00000020U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x10U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x0000001cU)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x0cU));
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x00000018U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x0cU));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000014U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    }
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000014U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000010U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000010U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x0000000cU)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            }
                        } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 8U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                         << 4U)));
                            if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 8U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                          >> 4U));
                            }
                        } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        } else if (vlSelfRef.__PVT__mul_start) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 8U)));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 4U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                }
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                   >> 4U)
                                                   : vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else if ((1U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else if (vlSelfRef.__PVT__mul_start) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    }
                                }
                            }
                        }
                    }
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000010U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x0000000cU))));
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 8U));
                                        }
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000000cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 8U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (7U 
                                                  & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                     >> 8U)));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                               ? vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f
                                               : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U)));
                                }
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                           ? (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                               >> 8U))
                                           : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U)));
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 4U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                               >> 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 4U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if (vlSelfRef.__PVT__mul_start) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absA));
                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absB));
                    }
                } else {
                    if ((0x25U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__neg)
                                   ? (1ULL + (~ vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))
                                   : vlSelfRef.__PVT__u_mul__DOT__mul_result_reg));
                    } else if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                  + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                     << (0x0000000fU 
                                         & ((0x0000000cU 
                                             & (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                            + (0x0000000cU 
                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx) 
                                                  << 2U)))))));
                    }
                    if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magA) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magB) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & (((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                                      << 2U))));
                        }
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  (((0x0000ffffffffff00ULL 
                                                     & ((- (::QData)((::IData)(
                                                                               (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                        << 8U)) 
                                                    | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                                   << 8U)));
                                    }
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (((0x0000ffffffffff00ULL 
                                               & ((- (::QData)((::IData)(
                                                                         (1U 
                                                                          & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                             >> 7U))))) 
                                                  << 8U)) 
                                              | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                             << 4U)));
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((0x0000ffffffffff00ULL 
                                              & ((- (::QData)((::IData)(
                                                                        (1U 
                                                                         & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                            >> 7U))))) 
                                                 << 8U)) 
                                             | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__opA 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__opA);
                                    }
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opB 
                                              >> 4U));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opA 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opA);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                        = (0x0000000fU & vlSelfRef.__PVT__opA);
                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                        = (0x0000000fU & vlSelfRef.__PVT__opB);
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__mul_result_reg_65 
                    = (0x0000ffffffffffffULL & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                + (
                                                   (0x0000ffffffffff00ULL 
                                                    & ((- (::QData)((::IData)(
                                                                              (1U 
                                                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                       << 8U)) 
                                                   | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
            }
            if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                          >> 2U)))) {
                if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
                        if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__pidx_73 = 0U;
                                vlSelfRef.__PVT__u_mul__DOT__neg 
                                    = (1U & ((vlSelfRef.__PVT__opA 
                                              ^ vlSelfRef.__PVT__opB) 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_mul__DOT__magA 
                                    = vlSelfRef.__PVT__u_mul__DOT__absA;
                                vlSelfRef.__PVT__u_mul__DOT__magB 
                                    = vlSelfRef.__PVT__u_mul__DOT__absB;
                            }
                        } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__pidx_73 
                                    = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)));
                            }
                        }
                    }
                }
            }
        }
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.__Vdly__state_59 = 1U;
                    vlSelfRef.result = vlSelfRef.__PVT__u_add__DOT__result;
                }
                vlSelfRef.__PVT__add_start = 0U;
            } else if (vlSelfRef.__PVT__u_mul__DOT__done) {
                vlSelfRef.__Vdly__state_59 = 3U;
                vlSelfRef.__PVT__add_start = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                vlSelfRef.__PVT__mul_start = 0U;
            }
        } else {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__Vdly__state_59 = 2U;
                    vlSelfRef.__PVT__mul_start = 1U;
                }
            } else if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                vlSelfRef.__Vdly__state_59 = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                    vlSelfRef.result = 0U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                     >> 4U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 3U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                vlSelfRef.__PVT__u_mul__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opB = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe.right;
                }
            }
        }
    } else {
        __Vdly__u_add__DOT__fp16_result_frac_87 = 0U;
        __Vdly__u_add__DOT__fp32_result_frac_98 = 0U;
        __Vdly__u_add__DOT__bf16_result_frac_109 = 0U;
        __Vdly__u_mul__DOT__state_63 = 0U;
        __Vdly__u_mul__DOT__pidx_73 = 0U;
        vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
        vlSelfRef.__Vdly__state_59 = 0U;
        __Vdly__u_add__DOT__fp16_result_expo_86 = 0U;
        __Vdly__u_add__DOT__bf16_result_expo_108 = 0U;
        __Vdly__u_add__DOT__fp32_result_expo_97 = 0U;
        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
        __Vdly__u_add__DOT__result_76 = 0U;
        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inB = 0U;
        vlSelfRef.__PVT__add_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_expo = 0U;
        vlSelfRef.__PVT__u_mul__DOT__neg = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp32_result_sign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magB = 0U;
        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
        vlSelfRef.__PVT__opB = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align = 0U;
        vlSelfRef.__PVT__mul_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac = 0U;
        vlSelfRef.result = 0U;
    }
    vlSelfRef.__PVT__u_mul__DOT__mul_result_reg = __Vdly__u_mul__DOT__mul_result_reg_65;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_expo = __Vdly__u_add__DOT__fp16_result_expo_86;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_expo = __Vdly__u_add__DOT__fp32_result_expo_97;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_expo = __Vdly__u_add__DOT__bf16_result_expo_108;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_frac = __Vdly__u_add__DOT__fp16_result_frac_87;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_frac = __Vdly__u_add__DOT__fp32_result_frac_98;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_frac = __Vdly__u_add__DOT__bf16_result_frac_109;
    vlSelfRef.__PVT__u_mul__DOT__pidx = __Vdly__u_mul__DOT__pidx_73;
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
    vlSelfRef.__PVT__u_mul__DOT__state = __Vdly__u_mul__DOT__state_63;
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
    vlSelfRef.__PVT__u_mul__DOT__absB = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opB)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opB))
                                             : vlSelfRef.__PVT__opB));
    vlSelfRef.__Vdfg_Regularize_2512 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign));
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs 
        = (0x0000001fU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo))));
    vlSelfRef.__Vdfg_Regularize_2525 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2513 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo))));
    vlSelfRef.__Vdfg_Regularize_2526 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2514 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo))));
    vlSelfRef.__Vdfg_Regularize_2527 = (vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align);
    vlSelfRef.__PVT__u_add__DOT__result = __Vdly__u_add__DOT__result_76;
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
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe__1(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.down = vlSelfRef.__PVT__opA;
                }
            }
        } else if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
            vlSelfRef.down = 0U;
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opA = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe.down;
                }
            }
        }
    } else {
        vlSelfRef.down = 0U;
        vlSelfRef.__PVT__u_add__DOT__done = 0U;
        vlSelfRef.__PVT__opA = 0U;
    }
    vlSelfRef.__PVT__u_add__DOT__state = vlSelfRef.__Vdly__u_add__DOT__state_75;
    vlSelfRef.__PVT__state = vlSelfRef.__Vdly__state_59;
    vlSelfRef.__PVT__u_mul__DOT__absA = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opA)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opA))
                                             : vlSelfRef.__PVT__opA));
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe__0(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*5:0*/ __Vdly__u_mul__DOT__state_63;
    __Vdly__u_mul__DOT__state_63 = 0;
    ::QData/*47:0*/ __Vdly__u_mul__DOT__mul_result_reg_65;
    __Vdly__u_mul__DOT__mul_result_reg_65 = 0;
    ::CData/*4:0*/ __Vdly__u_mul__DOT__pidx_73;
    __Vdly__u_mul__DOT__pidx_73 = 0;
    ::IData/*31:0*/ __Vdly__u_add__DOT__result_76;
    __Vdly__u_add__DOT__result_76 = 0;
    ::CData/*4:0*/ __Vdly__u_add__DOT__fp16_result_expo_86;
    __Vdly__u_add__DOT__fp16_result_expo_86 = 0;
    ::SData/*11:0*/ __Vdly__u_add__DOT__fp16_result_frac_87;
    __Vdly__u_add__DOT__fp16_result_frac_87 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__fp32_result_expo_97;
    __Vdly__u_add__DOT__fp32_result_expo_97 = 0;
    ::IData/*24:0*/ __Vdly__u_add__DOT__fp32_result_frac_98;
    __Vdly__u_add__DOT__fp32_result_frac_98 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__bf16_result_expo_108;
    __Vdly__u_add__DOT__bf16_result_expo_108 = 0;
    ::SData/*8:0*/ __Vdly__u_add__DOT__bf16_result_frac_109;
    __Vdly__u_add__DOT__bf16_result_frac_109 = 0;
    // Body
    __Vdly__u_add__DOT__fp16_result_frac_87 = vlSelfRef.__PVT__u_add__DOT__fp16_result_frac;
    __Vdly__u_add__DOT__fp32_result_frac_98 = vlSelfRef.__PVT__u_add__DOT__fp32_result_frac;
    __Vdly__u_add__DOT__bf16_result_frac_109 = vlSelfRef.__PVT__u_add__DOT__bf16_result_frac;
    __Vdly__u_mul__DOT__state_63 = vlSelfRef.__PVT__u_mul__DOT__state;
    __Vdly__u_mul__DOT__pidx_73 = vlSelfRef.__PVT__u_mul__DOT__pidx;
    vlSelfRef.__Vdly__u_add__DOT__state_75 = vlSelfRef.__PVT__u_add__DOT__state;
    vlSelfRef.__Vdly__state_59 = vlSelfRef.__PVT__state;
    __Vdly__u_add__DOT__fp16_result_expo_86 = vlSelfRef.__PVT__u_add__DOT__fp16_result_expo;
    __Vdly__u_add__DOT__bf16_result_expo_108 = vlSelfRef.__PVT__u_add__DOT__bf16_result_expo;
    __Vdly__u_add__DOT__fp32_result_expo_97 = vlSelfRef.__PVT__u_add__DOT__fp32_result_expo;
    __Vdly__u_mul__DOT__mul_result_reg_65 = vlSelfRef.__PVT__u_mul__DOT__mul_result_reg;
    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__result;
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((8U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            __Vdly__u_mul__DOT__state_63 = 0U;
        } else if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0U
                                                    : 0x26U))
                                            : ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x24U
                                                    : 0x23U)
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x22U
                                                    : 0x21U)))));
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x20U : 0x1fU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1eU : 0x1dU))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1cU : 0x1bU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1aU : 0x19U)))
                          : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x18U : 0x17U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x16U : 0x15U))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x14U : 0x13U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x12U : 0x11U))));
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? 0x10U : 0x0fU) : 
                             ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0eU : 0x0dU)) : 
                         ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                           ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0cU : 0x0bU) : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x0aU
                                                    : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? 0x26U
                                            : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else {
                __Vdly__u_mul__DOT__state_63 = ((0x25U 
                                                 == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0x00000026U
                                                 : 
                                                ((0x26U 
                                                  == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 
                                                 ((0x0fU 
                                                   == (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx))
                                                   ? 0x00000025U
                                                   : 
                                                  (0x0000003fU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))))));
            }
        } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
            if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else {
            __Vdly__u_mul__DOT__state_63 = ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 0x26U
                                             : 0U);
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
                }
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) 
                                         | (::IData)(
                                                     ((0x00007c00U 
                                                       == 
                                                       (0x00007c00U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x000003ffU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007c00U 
                                               | ((0x000003ffU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xfffffc00U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0x1fU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo))
                                                ? (0x7c00U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                                       << 0x0000000aU) 
                                                      | (0x000003ffU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__result_76 
                                        = (((::IData)(
                                                      ((0x7f800000U 
                                                        == 
                                                        (0x7f800000U 
                                                         & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                       & (0U 
                                                          != 
                                                          (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                            | (::IData)(
                                                        ((0x7f800000U 
                                                          == 
                                                          (0x7f800000U 
                                                           & vlSelfRef.result)) 
                                                         & (0U 
                                                            != 
                                                            (0x007fffffU 
                                                             & vlSelfRef.result)))))
                                            ? 0x7fffffffU
                                            : ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)))
                                                ? 0x7fffffffU
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                    | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf))
                                                    ? 
                                                   (0x7f800000U 
                                                    | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf)
                                                         ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                         : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)) 
                                                       << 0x0000001fU))
                                                    : 
                                                   ((0xffU 
                                                     == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo))
                                                     ? 
                                                    (0x7f800000U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                        << 0x0000001fU))
                                                     : 
                                                    (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                      << 0x0000001fU) 
                                                     | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                         << 0x00000017U) 
                                                        | (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)))))));
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(
                                                   ((0x00007f80U 
                                                     == 
                                                     (0x00007f80U 
                                                      & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                    & (0U 
                                                       != 
                                                       (0x0000007fU 
                                                        & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                         | (::IData)(
                                                     ((0x00007f80U 
                                                       == 
                                                       (0x00007f80U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000007fU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007f80U 
                                               | ((0x0000007fU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xffffff80U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0xffU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo))
                                                ? (0x7f80U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                       << 7U) 
                                                      | (0x0000007fU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
                       || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
                      || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))))) {
            if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                __Vdly__u_add__DOT__fp16_result_frac_87 
                                    = (0x00000fffU 
                                       & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                __Vdly__u_add__DOT__fp16_result_expo_86 
                                    = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                                        ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo)
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
                                vlSelfRef.__PVT__u_add__DOT__fp16_result_sign 
                                    = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        ? (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                            > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign));
                            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((0x00000800U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              >> 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo)));
                                } else if ((0x00000400U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo));
                                } else if ((0x00000200U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(1U)));
                                } else if ((0x00000100U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 2U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(2U)));
                                } else if ((0x00000080U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 3U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(3U)));
                                } else if ((0x00000040U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 4U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(4U)));
                                } else if ((0x00000020U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 5U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(5U)));
                                } else if ((0x00000010U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 6U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(6U)));
                                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 7U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(7U)));
                                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 8U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(8U)));
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 9U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(9U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000aU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0aU)));
                                } else {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000bU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0bU)));
                                }
                            }
                        }
                        if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if (vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                            } else {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac));
                            }
                        }
                    }
                    if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.__PVT__u_mul__DOT__result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign 
                            = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign 
                            = (1U & (vlSelfRef.result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac 
                            = (0x000003ffU & vlSelfRef.__PVT__u_mul__DOT__result);
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac 
                            = (0x000003ffU & vlSelfRef.result);
                    }
                }
            }
            if ((3U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__fp32_result_frac_98 
                                        = (0x01ffffffU 
                                           & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                    __Vdly__u_add__DOT__fp32_result_expo_97 
                                        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
                                    vlSelfRef.__PVT__u_add__DOT__fp32_result_sign 
                                        = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                            ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            ? ((vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                                > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign));
                                } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((0x01000000U 
                                         & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  >> 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo)));
                                    } else if ((0x00800000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac);
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo));
                                    } else if ((0x00400000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(1U)));
                                    } else if ((0x00200000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 2U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(2U)));
                                    } else if ((0x00100000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 3U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(3U)));
                                    } else if ((0x00080000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 4U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(4U)));
                                    } else if ((0x00040000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 5U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(5U)));
                                    } else if ((0x00020000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 6U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(6U)));
                                    } else if ((0x00010000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 7U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(7U)));
                                    } else if ((0x00008000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 8U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(8U)));
                                    } else if ((0x00004000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 9U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(9U)));
                                    } else if ((0x00002000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000aU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0aU)));
                                    } else if ((0x00001000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000bU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0bU)));
                                    } else if ((0x00000800U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000cU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0cU)));
                                    } else if ((0x00000400U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000dU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0dU)));
                                    } else if ((0x00000200U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000eU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0eU)));
                                    } else if ((0x00000100U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000fU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0fU)));
                                    } else if ((0x00000080U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000010U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x10U)));
                                    } else if ((0x00000040U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000011U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x11U)));
                                    } else if ((0x00000020U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000012U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x12U)));
                                    } else if ((0x00000010U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000013U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x13U)));
                                    } else if ((8U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000014U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x14U)));
                                    } else if ((4U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000015U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x15U)));
                                    } else if ((2U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000016U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x16U)));
                                    } else if ((1U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000017U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x17U)));
                                    } else {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000018U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x18U)));
                                    }
                                }
                            }
                            if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if (vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac);
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac);
                                }
                            }
                        }
                        if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 0x17U));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x1fU));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                    = (0x007fffffU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                            } else {
                                if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0x007fffffU);
                                } else if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0U);
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & ((::IData)(0x70U) 
                                              + (0x0000001fU 
                                                 & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                    >> 0x0aU))));
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & (0x007fe000U 
                                              & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                 << 0x0000000dU)));
                                }
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                            }
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_expo 
                                = (0x000000ffU & (vlSelfRef.result 
                                                  >> 0x17U));
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_sign 
                                = (vlSelfRef.result 
                                   >> 0x1fU);
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_frac 
                                = (0x007fffffU & vlSelfRef.result);
                        }
                    }
                }
                if ((5U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        __Vdly__u_add__DOT__bf16_result_frac_109 
                                            = (0x000001ffU 
                                               & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                        __Vdly__u_add__DOT__bf16_result_expo_108 
                                            = ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
                                        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign 
                                            = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                ? (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                                    > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                    ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                    : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign));
                                    } else if ((4U 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        if ((0x00000100U 
                                             & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      >> 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo)));
                                        } else if (
                                                   (0x00000080U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo));
                                        } else if (
                                                   (0x00000040U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(1U)));
                                        } else if (
                                                   (0x00000020U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 2U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(2U)));
                                        } else if (
                                                   (0x00000010U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 3U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(3U)));
                                        } else if (
                                                   (8U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 4U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(4U)));
                                        } else if (
                                                   (4U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 5U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(5U)));
                                        } else if (
                                                   (2U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 6U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(6U)));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 7U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(7U)));
                                        } else {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 8U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(8U)));
                                        }
                                    }
                                }
                                if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign) {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                    } else {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac));
                                    }
                                }
                            }
                            if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_sign 
                                    = (1U & (vlSelfRef.result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.result);
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 4U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 3U)))) {
                                    if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ 
                                                   ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                                    = 
                                                    (0x0000ffffffffffffULL 
                                                     & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                        + 
                                                        ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                         << 0x00000028U)));
                                            }
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((2U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000024U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000020U))));
                                    }
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 2U)))) {
                                        if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & ((1U 
                                                       & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                       ? 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x14U)
                                                       : 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x10U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        }
                                    }
                                }
                            }
                        } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x00000020U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x10U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x0000001cU)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x0cU));
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x00000018U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x0cU));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000014U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    }
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000014U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000010U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000010U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x0000000cU)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            }
                        } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 8U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                         << 4U)));
                            if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 8U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                          >> 4U));
                            }
                        } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        } else if (vlSelfRef.__PVT__mul_start) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 8U)));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 4U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                }
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                   >> 4U)
                                                   : vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else if ((1U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else if (vlSelfRef.__PVT__mul_start) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    }
                                }
                            }
                        }
                    }
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000010U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x0000000cU))));
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 8U));
                                        }
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000000cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 8U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (7U 
                                                  & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                     >> 8U)));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                               ? vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f
                                               : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U)));
                                }
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                           ? (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                               >> 8U))
                                           : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U)));
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 4U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                               >> 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 4U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if (vlSelfRef.__PVT__mul_start) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absA));
                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absB));
                    }
                } else {
                    if ((0x25U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__neg)
                                   ? (1ULL + (~ vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))
                                   : vlSelfRef.__PVT__u_mul__DOT__mul_result_reg));
                    } else if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                  + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                     << (0x0000000fU 
                                         & ((0x0000000cU 
                                             & (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                            + (0x0000000cU 
                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx) 
                                                  << 2U)))))));
                    }
                    if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magA) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magB) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & (((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                                      << 2U))));
                        }
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  (((0x0000ffffffffff00ULL 
                                                     & ((- (::QData)((::IData)(
                                                                               (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                        << 8U)) 
                                                    | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                                   << 8U)));
                                    }
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (((0x0000ffffffffff00ULL 
                                               & ((- (::QData)((::IData)(
                                                                         (1U 
                                                                          & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                             >> 7U))))) 
                                                  << 8U)) 
                                              | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                             << 4U)));
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((0x0000ffffffffff00ULL 
                                              & ((- (::QData)((::IData)(
                                                                        (1U 
                                                                         & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                            >> 7U))))) 
                                                 << 8U)) 
                                             | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__opA 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__opA);
                                    }
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opB 
                                              >> 4U));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opA 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opA);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                        = (0x0000000fU & vlSelfRef.__PVT__opA);
                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                        = (0x0000000fU & vlSelfRef.__PVT__opB);
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__mul_result_reg_65 
                    = (0x0000ffffffffffffULL & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                + (
                                                   (0x0000ffffffffff00ULL 
                                                    & ((- (::QData)((::IData)(
                                                                              (1U 
                                                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                       << 8U)) 
                                                   | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
            }
            if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                          >> 2U)))) {
                if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
                        if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__pidx_73 = 0U;
                                vlSelfRef.__PVT__u_mul__DOT__neg 
                                    = (1U & ((vlSelfRef.__PVT__opA 
                                              ^ vlSelfRef.__PVT__opB) 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_mul__DOT__magA 
                                    = vlSelfRef.__PVT__u_mul__DOT__absA;
                                vlSelfRef.__PVT__u_mul__DOT__magB 
                                    = vlSelfRef.__PVT__u_mul__DOT__absB;
                            }
                        } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__pidx_73 
                                    = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)));
                            }
                        }
                    }
                }
            }
        }
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.__Vdly__state_59 = 1U;
                    vlSelfRef.result = vlSelfRef.__PVT__u_add__DOT__result;
                }
                vlSelfRef.__PVT__add_start = 0U;
            } else if (vlSelfRef.__PVT__u_mul__DOT__done) {
                vlSelfRef.__Vdly__state_59 = 3U;
                vlSelfRef.__PVT__add_start = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                vlSelfRef.__PVT__mul_start = 0U;
            }
        } else {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__Vdly__state_59 = 2U;
                    vlSelfRef.__PVT__mul_start = 1U;
                }
            } else if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                vlSelfRef.__Vdly__state_59 = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                    vlSelfRef.result = 0U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                     >> 4U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 3U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                vlSelfRef.__PVT__u_mul__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opB = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe.right;
                }
            }
        }
    } else {
        __Vdly__u_add__DOT__fp16_result_frac_87 = 0U;
        __Vdly__u_add__DOT__fp32_result_frac_98 = 0U;
        __Vdly__u_add__DOT__bf16_result_frac_109 = 0U;
        __Vdly__u_mul__DOT__state_63 = 0U;
        __Vdly__u_mul__DOT__pidx_73 = 0U;
        vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
        vlSelfRef.__Vdly__state_59 = 0U;
        __Vdly__u_add__DOT__fp16_result_expo_86 = 0U;
        __Vdly__u_add__DOT__bf16_result_expo_108 = 0U;
        __Vdly__u_add__DOT__fp32_result_expo_97 = 0U;
        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
        __Vdly__u_add__DOT__result_76 = 0U;
        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inB = 0U;
        vlSelfRef.__PVT__add_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_expo = 0U;
        vlSelfRef.__PVT__u_mul__DOT__neg = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp32_result_sign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magB = 0U;
        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
        vlSelfRef.__PVT__opB = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align = 0U;
        vlSelfRef.__PVT__mul_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac = 0U;
        vlSelfRef.result = 0U;
    }
    vlSelfRef.__PVT__u_mul__DOT__mul_result_reg = __Vdly__u_mul__DOT__mul_result_reg_65;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_expo = __Vdly__u_add__DOT__fp16_result_expo_86;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_expo = __Vdly__u_add__DOT__fp32_result_expo_97;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_expo = __Vdly__u_add__DOT__bf16_result_expo_108;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_frac = __Vdly__u_add__DOT__fp16_result_frac_87;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_frac = __Vdly__u_add__DOT__fp32_result_frac_98;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_frac = __Vdly__u_add__DOT__bf16_result_frac_109;
    vlSelfRef.__PVT__u_mul__DOT__pidx = __Vdly__u_mul__DOT__pidx_73;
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
    vlSelfRef.__PVT__u_mul__DOT__state = __Vdly__u_mul__DOT__state_63;
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
    vlSelfRef.__PVT__u_mul__DOT__absB = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opB)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opB))
                                             : vlSelfRef.__PVT__opB));
    vlSelfRef.__Vdfg_Regularize_2512 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign));
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs 
        = (0x0000001fU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo))));
    vlSelfRef.__Vdfg_Regularize_2525 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2513 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo))));
    vlSelfRef.__Vdfg_Regularize_2526 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2514 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo))));
    vlSelfRef.__Vdfg_Regularize_2527 = (vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align);
    vlSelfRef.__PVT__u_add__DOT__result = __Vdly__u_add__DOT__result_76;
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
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe__1(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.down = vlSelfRef.__PVT__opA;
                }
            }
        } else if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
            vlSelfRef.down = 0U;
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opA = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe.down;
                }
            }
        }
    } else {
        vlSelfRef.down = 0U;
        vlSelfRef.__PVT__u_add__DOT__done = 0U;
        vlSelfRef.__PVT__opA = 0U;
    }
    vlSelfRef.__PVT__u_add__DOT__state = vlSelfRef.__Vdly__u_add__DOT__state_75;
    vlSelfRef.__PVT__state = vlSelfRef.__Vdly__state_59;
    vlSelfRef.__PVT__u_mul__DOT__absA = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opA)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opA))
                                             : vlSelfRef.__PVT__opA));
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe__0(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*5:0*/ __Vdly__u_mul__DOT__state_63;
    __Vdly__u_mul__DOT__state_63 = 0;
    ::QData/*47:0*/ __Vdly__u_mul__DOT__mul_result_reg_65;
    __Vdly__u_mul__DOT__mul_result_reg_65 = 0;
    ::CData/*4:0*/ __Vdly__u_mul__DOT__pidx_73;
    __Vdly__u_mul__DOT__pidx_73 = 0;
    ::IData/*31:0*/ __Vdly__u_add__DOT__result_76;
    __Vdly__u_add__DOT__result_76 = 0;
    ::CData/*4:0*/ __Vdly__u_add__DOT__fp16_result_expo_86;
    __Vdly__u_add__DOT__fp16_result_expo_86 = 0;
    ::SData/*11:0*/ __Vdly__u_add__DOT__fp16_result_frac_87;
    __Vdly__u_add__DOT__fp16_result_frac_87 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__fp32_result_expo_97;
    __Vdly__u_add__DOT__fp32_result_expo_97 = 0;
    ::IData/*24:0*/ __Vdly__u_add__DOT__fp32_result_frac_98;
    __Vdly__u_add__DOT__fp32_result_frac_98 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__bf16_result_expo_108;
    __Vdly__u_add__DOT__bf16_result_expo_108 = 0;
    ::SData/*8:0*/ __Vdly__u_add__DOT__bf16_result_frac_109;
    __Vdly__u_add__DOT__bf16_result_frac_109 = 0;
    // Body
    __Vdly__u_add__DOT__fp16_result_frac_87 = vlSelfRef.__PVT__u_add__DOT__fp16_result_frac;
    __Vdly__u_add__DOT__fp32_result_frac_98 = vlSelfRef.__PVT__u_add__DOT__fp32_result_frac;
    __Vdly__u_add__DOT__bf16_result_frac_109 = vlSelfRef.__PVT__u_add__DOT__bf16_result_frac;
    __Vdly__u_mul__DOT__state_63 = vlSelfRef.__PVT__u_mul__DOT__state;
    __Vdly__u_mul__DOT__pidx_73 = vlSelfRef.__PVT__u_mul__DOT__pidx;
    vlSelfRef.__Vdly__u_add__DOT__state_75 = vlSelfRef.__PVT__u_add__DOT__state;
    vlSelfRef.__Vdly__state_59 = vlSelfRef.__PVT__state;
    __Vdly__u_add__DOT__fp16_result_expo_86 = vlSelfRef.__PVT__u_add__DOT__fp16_result_expo;
    __Vdly__u_add__DOT__bf16_result_expo_108 = vlSelfRef.__PVT__u_add__DOT__bf16_result_expo;
    __Vdly__u_add__DOT__fp32_result_expo_97 = vlSelfRef.__PVT__u_add__DOT__fp32_result_expo;
    __Vdly__u_mul__DOT__mul_result_reg_65 = vlSelfRef.__PVT__u_mul__DOT__mul_result_reg;
    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__result;
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((8U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            __Vdly__u_mul__DOT__state_63 = 0U;
        } else if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0U
                                                    : 0x26U))
                                            : ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x24U
                                                    : 0x23U)
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x22U
                                                    : 0x21U)))));
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x20U : 0x1fU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1eU : 0x1dU))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1cU : 0x1bU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1aU : 0x19U)))
                          : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x18U : 0x17U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x16U : 0x15U))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x14U : 0x13U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x12U : 0x11U))));
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? 0x10U : 0x0fU) : 
                             ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0eU : 0x0dU)) : 
                         ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                           ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0cU : 0x0bU) : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x0aU
                                                    : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? 0x26U
                                            : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else {
                __Vdly__u_mul__DOT__state_63 = ((0x25U 
                                                 == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0x00000026U
                                                 : 
                                                ((0x26U 
                                                  == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 
                                                 ((0x0fU 
                                                   == (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx))
                                                   ? 0x00000025U
                                                   : 
                                                  (0x0000003fU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))))));
            }
        } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
            if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else {
            __Vdly__u_mul__DOT__state_63 = ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 0x26U
                                             : 0U);
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
                }
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) 
                                         | (::IData)(
                                                     ((0x00007c00U 
                                                       == 
                                                       (0x00007c00U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x000003ffU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007c00U 
                                               | ((0x000003ffU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xfffffc00U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0x1fU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo))
                                                ? (0x7c00U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                                       << 0x0000000aU) 
                                                      | (0x000003ffU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__result_76 
                                        = (((::IData)(
                                                      ((0x7f800000U 
                                                        == 
                                                        (0x7f800000U 
                                                         & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                       & (0U 
                                                          != 
                                                          (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                            | (::IData)(
                                                        ((0x7f800000U 
                                                          == 
                                                          (0x7f800000U 
                                                           & vlSelfRef.result)) 
                                                         & (0U 
                                                            != 
                                                            (0x007fffffU 
                                                             & vlSelfRef.result)))))
                                            ? 0x7fffffffU
                                            : ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)))
                                                ? 0x7fffffffU
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                    | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf))
                                                    ? 
                                                   (0x7f800000U 
                                                    | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf)
                                                         ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                         : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)) 
                                                       << 0x0000001fU))
                                                    : 
                                                   ((0xffU 
                                                     == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo))
                                                     ? 
                                                    (0x7f800000U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                        << 0x0000001fU))
                                                     : 
                                                    (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                      << 0x0000001fU) 
                                                     | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                         << 0x00000017U) 
                                                        | (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)))))));
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    vlSelfRef.__Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(
                                                   ((0x00007f80U 
                                                     == 
                                                     (0x00007f80U 
                                                      & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                    & (0U 
                                                       != 
                                                       (0x0000007fU 
                                                        & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                         | (::IData)(
                                                     ((0x00007f80U 
                                                       == 
                                                       (0x00007f80U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000007fU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007f80U 
                                               | ((0x0000007fU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xffffff80U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0xffU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo))
                                                ? (0x7f80U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                       << 7U) 
                                                      | (0x0000007fU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
                       || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
                      || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))))) {
            if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                __Vdly__u_add__DOT__fp16_result_frac_87 
                                    = (0x00000fffU 
                                       & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                __Vdly__u_add__DOT__fp16_result_expo_86 
                                    = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                                        ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo)
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
                                vlSelfRef.__PVT__u_add__DOT__fp16_result_sign 
                                    = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        ? (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                            > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign));
                            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((0x00000800U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              >> 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo)));
                                } else if ((0x00000400U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo));
                                } else if ((0x00000200U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(1U)));
                                } else if ((0x00000100U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 2U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(2U)));
                                } else if ((0x00000080U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 3U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(3U)));
                                } else if ((0x00000040U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 4U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(4U)));
                                } else if ((0x00000020U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 5U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(5U)));
                                } else if ((0x00000010U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 6U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(6U)));
                                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 7U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(7U)));
                                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 8U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(8U)));
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 9U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(9U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000aU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0aU)));
                                } else {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000bU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0bU)));
                                }
                            }
                        }
                        if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if (vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                            } else {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac));
                            }
                        }
                    }
                    if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.__PVT__u_mul__DOT__result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign 
                            = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign 
                            = (1U & (vlSelfRef.result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac 
                            = (0x000003ffU & vlSelfRef.__PVT__u_mul__DOT__result);
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac 
                            = (0x000003ffU & vlSelfRef.result);
                    }
                }
            }
            if ((3U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__fp32_result_frac_98 
                                        = (0x01ffffffU 
                                           & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                    __Vdly__u_add__DOT__fp32_result_expo_97 
                                        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
                                    vlSelfRef.__PVT__u_add__DOT__fp32_result_sign 
                                        = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                            ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            ? ((vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                                > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign));
                                } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((0x01000000U 
                                         & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  >> 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo)));
                                    } else if ((0x00800000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac);
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo));
                                    } else if ((0x00400000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(1U)));
                                    } else if ((0x00200000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 2U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(2U)));
                                    } else if ((0x00100000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 3U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(3U)));
                                    } else if ((0x00080000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 4U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(4U)));
                                    } else if ((0x00040000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 5U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(5U)));
                                    } else if ((0x00020000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 6U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(6U)));
                                    } else if ((0x00010000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 7U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(7U)));
                                    } else if ((0x00008000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 8U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(8U)));
                                    } else if ((0x00004000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 9U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(9U)));
                                    } else if ((0x00002000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000aU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0aU)));
                                    } else if ((0x00001000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000bU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0bU)));
                                    } else if ((0x00000800U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000cU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0cU)));
                                    } else if ((0x00000400U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000dU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0dU)));
                                    } else if ((0x00000200U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000eU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0eU)));
                                    } else if ((0x00000100U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000fU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0fU)));
                                    } else if ((0x00000080U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000010U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x10U)));
                                    } else if ((0x00000040U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000011U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x11U)));
                                    } else if ((0x00000020U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000012U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x12U)));
                                    } else if ((0x00000010U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000013U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x13U)));
                                    } else if ((8U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000014U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x14U)));
                                    } else if ((4U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000015U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x15U)));
                                    } else if ((2U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000016U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x16U)));
                                    } else if ((1U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000017U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x17U)));
                                    } else {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000018U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x18U)));
                                    }
                                }
                            }
                            if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if (vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac);
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac);
                                }
                            }
                        }
                        if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 0x17U));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x1fU));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                    = (0x007fffffU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                            } else {
                                if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0x007fffffU);
                                } else if (vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & 0xffU);
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & 0U);
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                        = (0x000000ffU 
                                           & ((::IData)(0x70U) 
                                              + (0x0000001fU 
                                                 & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                    >> 0x0aU))));
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                        = (0x007fffffU 
                                           & (0x007fe000U 
                                              & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                 << 0x0000000dU)));
                                }
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                            }
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_expo 
                                = (0x000000ffU & (vlSelfRef.result 
                                                  >> 0x17U));
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_sign 
                                = (vlSelfRef.result 
                                   >> 0x1fU);
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_frac 
                                = (0x007fffffU & vlSelfRef.result);
                        }
                    }
                }
                if ((5U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        __Vdly__u_add__DOT__bf16_result_frac_109 
                                            = (0x000001ffU 
                                               & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                        __Vdly__u_add__DOT__bf16_result_expo_108 
                                            = ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
                                        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign 
                                            = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                ? (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                                    > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                    ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                    : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign));
                                    } else if ((4U 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        if ((0x00000100U 
                                             & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      >> 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo)));
                                        } else if (
                                                   (0x00000080U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo));
                                        } else if (
                                                   (0x00000040U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(1U)));
                                        } else if (
                                                   (0x00000020U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 2U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(2U)));
                                        } else if (
                                                   (0x00000010U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 3U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(3U)));
                                        } else if (
                                                   (8U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 4U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(4U)));
                                        } else if (
                                                   (4U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 5U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(5U)));
                                        } else if (
                                                   (2U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 6U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(6U)));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 7U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(7U)));
                                        } else {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 8U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(8U)));
                                        }
                                    }
                                }
                                if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign) {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                    } else {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac));
                                    }
                                }
                            }
                            if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_sign 
                                    = (1U & (vlSelfRef.result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.result);
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 4U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 3U)))) {
                                    if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ 
                                                   ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                                    = 
                                                    (0x0000ffffffffffffULL 
                                                     & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                        + 
                                                        ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                         << 0x00000028U)));
                                            }
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((2U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000024U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000020U))));
                                    }
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 2U)))) {
                                        if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & ((1U 
                                                       & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                       ? 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x14U)
                                                       : 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x10U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        }
                                    }
                                }
                            }
                        } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x00000020U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x10U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x0000001cU)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x0cU));
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x00000018U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x0cU));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000014U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    }
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000014U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000010U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000010U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x0000000cU)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            }
                        } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 8U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                         << 4U)));
                            if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 8U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                          >> 4U));
                            }
                        } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        } else if (vlSelfRef.__PVT__mul_start) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 8U)));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 4U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                }
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                   >> 4U)
                                                   : vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else if ((1U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else if (vlSelfRef.__PVT__mul_start) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    }
                                }
                            }
                        }
                    }
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000010U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x0000000cU))));
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 8U));
                                        }
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000000cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 8U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (7U 
                                                  & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                     >> 8U)));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                               ? vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f
                                               : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U)));
                                }
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                           ? (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                               >> 8U))
                                           : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U)));
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 4U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                               >> 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 4U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if (vlSelfRef.__PVT__mul_start) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absA));
                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absB));
                    }
                } else {
                    if ((0x25U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__neg)
                                   ? (1ULL + (~ vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))
                                   : vlSelfRef.__PVT__u_mul__DOT__mul_result_reg));
                    } else if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                  + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                     << (0x0000000fU 
                                         & ((0x0000000cU 
                                             & (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                            + (0x0000000cU 
                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx) 
                                                  << 2U)))))));
                    }
                    if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magA) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magB) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & (((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                                      << 2U))));
                        }
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  (((0x0000ffffffffff00ULL 
                                                     & ((- (::QData)((::IData)(
                                                                               (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                        << 8U)) 
                                                    | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                                   << 8U)));
                                    }
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (((0x0000ffffffffff00ULL 
                                               & ((- (::QData)((::IData)(
                                                                         (1U 
                                                                          & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                             >> 7U))))) 
                                                  << 8U)) 
                                              | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                             << 4U)));
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((0x0000ffffffffff00ULL 
                                              & ((- (::QData)((::IData)(
                                                                        (1U 
                                                                         & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                            >> 7U))))) 
                                                 << 8U)) 
                                             | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__opA 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__opA);
                                    }
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opB 
                                              >> 4U));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opA 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opA);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                        = (0x0000000fU & vlSelfRef.__PVT__opA);
                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                        = (0x0000000fU & vlSelfRef.__PVT__opB);
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__mul_result_reg_65 
                    = (0x0000ffffffffffffULL & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                + (
                                                   (0x0000ffffffffff00ULL 
                                                    & ((- (::QData)((::IData)(
                                                                              (1U 
                                                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                       << 8U)) 
                                                   | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
            }
            if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                          >> 2U)))) {
                if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
                        if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__pidx_73 = 0U;
                                vlSelfRef.__PVT__u_mul__DOT__neg 
                                    = (1U & ((vlSelfRef.__PVT__opA 
                                              ^ vlSelfRef.__PVT__opB) 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_mul__DOT__magA 
                                    = vlSelfRef.__PVT__u_mul__DOT__absA;
                                vlSelfRef.__PVT__u_mul__DOT__magB 
                                    = vlSelfRef.__PVT__u_mul__DOT__absB;
                            }
                        } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__pidx_73 
                                    = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)));
                            }
                        }
                    }
                }
            }
        }
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.__Vdly__state_59 = 1U;
                    vlSelfRef.result = vlSelfRef.__PVT__u_add__DOT__result;
                }
                vlSelfRef.__PVT__add_start = 0U;
            } else if (vlSelfRef.__PVT__u_mul__DOT__done) {
                vlSelfRef.__Vdly__state_59 = 3U;
                vlSelfRef.__PVT__add_start = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                vlSelfRef.__PVT__mul_start = 0U;
            }
        } else {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__Vdly__state_59 = 2U;
                    vlSelfRef.__PVT__mul_start = 1U;
                }
            } else if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                vlSelfRef.__Vdly__state_59 = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                    vlSelfRef.result = 0U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                     >> 4U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 3U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                vlSelfRef.__PVT__u_mul__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opB = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe.right;
                }
            }
        }
    } else {
        __Vdly__u_add__DOT__fp16_result_frac_87 = 0U;
        __Vdly__u_add__DOT__fp32_result_frac_98 = 0U;
        __Vdly__u_add__DOT__bf16_result_frac_109 = 0U;
        __Vdly__u_mul__DOT__state_63 = 0U;
        __Vdly__u_mul__DOT__pidx_73 = 0U;
        vlSelfRef.__Vdly__u_add__DOT__state_75 = 0U;
        vlSelfRef.__Vdly__state_59 = 0U;
        __Vdly__u_add__DOT__fp16_result_expo_86 = 0U;
        __Vdly__u_add__DOT__bf16_result_expo_108 = 0U;
        __Vdly__u_add__DOT__fp32_result_expo_97 = 0U;
        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
        __Vdly__u_add__DOT__result_76 = 0U;
        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inB = 0U;
        vlSelfRef.__PVT__add_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_expo = 0U;
        vlSelfRef.__PVT__u_mul__DOT__neg = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp32_result_sign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magB = 0U;
        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
        vlSelfRef.__PVT__opB = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align = 0U;
        vlSelfRef.__PVT__mul_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac = 0U;
        vlSelfRef.result = 0U;
    }
    vlSelfRef.__PVT__u_mul__DOT__mul_result_reg = __Vdly__u_mul__DOT__mul_result_reg_65;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_expo = __Vdly__u_add__DOT__fp16_result_expo_86;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_expo = __Vdly__u_add__DOT__fp32_result_expo_97;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_expo = __Vdly__u_add__DOT__bf16_result_expo_108;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_frac = __Vdly__u_add__DOT__fp16_result_frac_87;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_frac = __Vdly__u_add__DOT__fp32_result_frac_98;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_frac = __Vdly__u_add__DOT__bf16_result_frac_109;
    vlSelfRef.__PVT__u_mul__DOT__pidx = __Vdly__u_mul__DOT__pidx_73;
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
    vlSelfRef.__PVT__u_mul__DOT__state = __Vdly__u_mul__DOT__state_63;
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
    vlSelfRef.__PVT__u_mul__DOT__absB = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opB)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opB))
                                             : vlSelfRef.__PVT__opB));
    vlSelfRef.__Vdfg_Regularize_2512 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign));
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs 
        = (0x0000001fU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo))));
    vlSelfRef.__Vdfg_Regularize_2525 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2513 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo))));
    vlSelfRef.__Vdfg_Regularize_2526 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2514 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo))));
    vlSelfRef.__Vdfg_Regularize_2527 = (vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align);
    vlSelfRef.__PVT__u_add__DOT__result = __Vdly__u_add__DOT__result_76;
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
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe__1(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    vlSelfRef.down = vlSelfRef.__PVT__opA;
                }
            }
        } else if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
            vlSelfRef.down = 0U;
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opA = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe.down;
                }
            }
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        vlSelfRef.down = 0U;
        vlSelfRef.__PVT__opA = 0U;
        vlSelfRef.__PVT__u_add__DOT__done = 0U;
    }
    vlSelfRef.__PVT__state = vlSelfRef.__Vdly__state_59;
    vlSelfRef.__PVT__u_add__DOT__state = vlSelfRef.__Vdly__u_add__DOT__state_75;
    vlSelfRef.__PVT__u_mul__DOT__absA = (0x0000ffffU 
                                         & ((0x00008000U 
                                             & vlSelfRef.__PVT__opA)
                                             ? ((::IData)(1U) 
                                                + (~ vlSelfRef.__PVT__opA))
                                             : vlSelfRef.__PVT__opA));
}

void Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe__0(Vtb_top_pe* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_top_pe___nba_sequent__TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vdly__state_59;
    __Vdly__state_59 = 0;
    ::CData/*5:0*/ __Vdly__u_mul__DOT__state_63;
    __Vdly__u_mul__DOT__state_63 = 0;
    ::QData/*47:0*/ __Vdly__u_mul__DOT__mul_result_reg_65;
    __Vdly__u_mul__DOT__mul_result_reg_65 = 0;
    ::CData/*4:0*/ __Vdly__u_mul__DOT__pidx_73;
    __Vdly__u_mul__DOT__pidx_73 = 0;
    ::CData/*2:0*/ __Vdly__u_add__DOT__state_75;
    __Vdly__u_add__DOT__state_75 = 0;
    ::IData/*31:0*/ __Vdly__u_add__DOT__result_76;
    __Vdly__u_add__DOT__result_76 = 0;
    ::CData/*4:0*/ __Vdly__u_add__DOT__fp16_result_expo_86;
    __Vdly__u_add__DOT__fp16_result_expo_86 = 0;
    ::SData/*11:0*/ __Vdly__u_add__DOT__fp16_result_frac_87;
    __Vdly__u_add__DOT__fp16_result_frac_87 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__fp32_result_expo_97;
    __Vdly__u_add__DOT__fp32_result_expo_97 = 0;
    ::IData/*24:0*/ __Vdly__u_add__DOT__fp32_result_frac_98;
    __Vdly__u_add__DOT__fp32_result_frac_98 = 0;
    ::CData/*7:0*/ __Vdly__u_add__DOT__bf16_result_expo_108;
    __Vdly__u_add__DOT__bf16_result_expo_108 = 0;
    ::SData/*8:0*/ __Vdly__u_add__DOT__bf16_result_frac_109;
    __Vdly__u_add__DOT__bf16_result_frac_109 = 0;
    // Body
    __Vdly__u_add__DOT__fp16_result_frac_87 = vlSelfRef.__PVT__u_add__DOT__fp16_result_frac;
    __Vdly__u_add__DOT__fp32_result_frac_98 = vlSelfRef.__PVT__u_add__DOT__fp32_result_frac;
    __Vdly__u_add__DOT__bf16_result_frac_109 = vlSelfRef.__PVT__u_add__DOT__bf16_result_frac;
    __Vdly__u_mul__DOT__state_63 = vlSelfRef.__PVT__u_mul__DOT__state;
    __Vdly__u_mul__DOT__pidx_73 = vlSelfRef.__PVT__u_mul__DOT__pidx;
    __Vdly__u_add__DOT__state_75 = vlSelfRef.__PVT__u_add__DOT__state;
    __Vdly__state_59 = vlSelfRef.__PVT__state;
    __Vdly__u_add__DOT__fp16_result_expo_86 = vlSelfRef.__PVT__u_add__DOT__fp16_result_expo;
    __Vdly__u_add__DOT__bf16_result_expo_108 = vlSelfRef.__PVT__u_add__DOT__bf16_result_expo;
    __Vdly__u_add__DOT__fp32_result_expo_97 = vlSelfRef.__PVT__u_add__DOT__fp32_result_expo;
    __Vdly__u_mul__DOT__mul_result_reg_65 = vlSelfRef.__PVT__u_mul__DOT__mul_result_reg;
    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__result;
    if (vlSymsp->vlInst.TOP.tb_top__DOT__rst_n) {
        if ((8U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            __Vdly__u_mul__DOT__state_63 = 0U;
        } else if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? 0U
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0U
                                                    : 0x26U))
                                            : ((2U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                ? (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x24U
                                                    : 0x23U)
                                                : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x22U
                                                    : 0x21U)))));
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x20U : 0x1fU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1eU : 0x1dU))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1cU : 0x1bU)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x1aU : 0x19U)))
                          : ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x18U : 0x17U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x16U : 0x15U))
                              : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x14U : 0x13U)
                                  : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                      ? 0x12U : 0x11U))));
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                  ? 0x10U : 0x0fU) : 
                             ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0eU : 0x0dU)) : 
                         ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                           ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                               ? 0x0cU : 0x0bU) : (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                    ? 0x0aU
                                                    : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 0U;
                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 0U : ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                   ? 0U : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                            ? 0x26U
                                            : 9U)));
                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                              ? 8U : 7U) : ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 6U : 5U));
                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 
                        ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                          ? 4U : 3U);
                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    __Vdly__u_mul__DOT__state_63 = 2U;
                } else if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__state_63 = 1U;
                }
            } else {
                __Vdly__u_mul__DOT__state_63 = ((0x25U 
                                                 == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0x00000026U
                                                 : 
                                                ((0x26U 
                                                  == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 
                                                 ((0x0fU 
                                                   == (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx))
                                                   ? 0x00000025U
                                                   : 
                                                  (0x0000003fU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))))));
            }
        } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 0U;
            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((2U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 0U
                                                 : 
                                                ((1U 
                                                  & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                  ? 0U
                                                  : 0x26U));
            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = ((1U 
                                                 & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                 ? 4U
                                                 : 3U);
            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__state_63 = 2U;
            } else if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
            if (vlSelfRef.__PVT__mul_start) {
                __Vdly__u_mul__DOT__state_63 = 1U;
            }
        } else {
            __Vdly__u_mul__DOT__state_63 = ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                             ? 0x26U
                                             : 0U);
        }
        if ((1U & (~ (((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
                       || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
                      || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))))) {
            if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                __Vdly__u_add__DOT__fp16_result_frac_87 
                                    = (0x00000fffU 
                                       & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                __Vdly__u_add__DOT__fp16_result_expo_86 
                                    = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                                        ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo)
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
                            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((0x00000800U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              >> 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo)));
                                } else if ((0x00000400U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo));
                                } else if ((0x00000200U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 1U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(1U)));
                                } else if ((0x00000100U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 2U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(2U)));
                                } else if ((0x00000080U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 3U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(3U)));
                                } else if ((0x00000040U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 4U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(4U)));
                                } else if ((0x00000020U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 5U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(5U)));
                                } else if ((0x00000010U 
                                            & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 6U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(6U)));
                                } else if ((8U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 7U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(7U)));
                                } else if ((4U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 8U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(8U)));
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 9U));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(9U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac))) {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000aU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0aU)));
                                } else {
                                    __Vdly__u_add__DOT__fp16_result_frac_87 
                                        = (0x00000fffU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac) 
                                              << 0x0000000bU));
                                    __Vdly__u_add__DOT__fp16_result_expo_86 
                                        = (0x0000001fU 
                                           & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                              - (::IData)(0x0bU)));
                                }
                            }
                        }
                    }
                    if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.__PVT__u_mul__DOT__result 
                                              >> 0x0aU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo 
                            = (0x0000001fU & (vlSelfRef.result 
                                              >> 0x0aU));
                    }
                }
            }
            if ((3U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__fp32_result_frac_98 
                                        = (0x01ffffffU 
                                           & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                    __Vdly__u_add__DOT__fp32_result_expo_97 
                                        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
                                } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((0x01000000U 
                                         & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  >> 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo)));
                                    } else if ((0x00800000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac);
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo));
                                    } else if ((0x00400000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 1U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(1U)));
                                    } else if ((0x00200000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 2U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(2U)));
                                    } else if ((0x00100000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 3U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(3U)));
                                    } else if ((0x00080000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 4U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(4U)));
                                    } else if ((0x00040000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 5U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(5U)));
                                    } else if ((0x00020000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 6U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(6U)));
                                    } else if ((0x00010000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 7U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(7U)));
                                    } else if ((0x00008000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 8U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(8U)));
                                    } else if ((0x00004000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 9U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(9U)));
                                    } else if ((0x00002000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000aU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0aU)));
                                    } else if ((0x00001000U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000bU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0bU)));
                                    } else if ((0x00000800U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000cU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0cU)));
                                    } else if ((0x00000400U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000dU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0dU)));
                                    } else if ((0x00000200U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000eU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0eU)));
                                    } else if ((0x00000100U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x0000000fU));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x0fU)));
                                    } else if ((0x00000080U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000010U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x10U)));
                                    } else if ((0x00000040U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000011U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x11U)));
                                    } else if ((0x00000020U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000012U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x12U)));
                                    } else if ((0x00000010U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000013U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x13U)));
                                    } else if ((8U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000014U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x14U)));
                                    } else if ((4U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000015U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x15U)));
                                    } else if ((2U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000016U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x16U)));
                                    } else if ((1U 
                                                & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)) {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000017U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x17U)));
                                    } else {
                                        __Vdly__u_add__DOT__fp32_result_frac_98 
                                            = (0x01ffffffU 
                                               & (vlSelfRef.__PVT__u_add__DOT__fp32_result_frac 
                                                  << 0x00000018U));
                                        __Vdly__u_add__DOT__fp32_result_expo_97 
                                            = (0x000000ffU 
                                               & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                  - (::IData)(0x18U)));
                                    }
                                }
                            }
                        }
                        if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            vlSelfRef.__PVT__u_add__DOT__a_fp32_expo 
                                = (0x000000ffU & ((5U 
                                                   == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__result 
                                                   >> 0x17U)
                                                   : 
                                                  ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan)
                                                    ? 0xffU
                                                    : 
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                                     ? 0xffU
                                                     : 
                                                    ((::IData)(0x70U) 
                                                     + 
                                                     (0x0000001fU 
                                                      & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                         >> 0x0aU)))))));
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_expo 
                                = (0x000000ffU & (vlSelfRef.result 
                                                  >> 0x17U));
                        }
                    }
                }
                if ((5U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        __Vdly__u_add__DOT__bf16_result_frac_109 
                                            = (0x000001ffU 
                                               & vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result);
                                        __Vdly__u_add__DOT__bf16_result_expo_108 
                                            = ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
                                    } else if ((4U 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        if ((0x00000100U 
                                             & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      >> 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo)));
                                        } else if (
                                                   (0x00000080U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo));
                                        } else if (
                                                   (0x00000040U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 1U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(1U)));
                                        } else if (
                                                   (0x00000020U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 2U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(2U)));
                                        } else if (
                                                   (0x00000010U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 3U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(3U)));
                                        } else if (
                                                   (8U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 4U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(4U)));
                                        } else if (
                                                   (4U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 5U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(5U)));
                                        } else if (
                                                   (2U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 6U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(6U)));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac))) {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 7U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(7U)));
                                        } else {
                                            __Vdly__u_add__DOT__bf16_result_frac_109 
                                                = (0x000001ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac) 
                                                      << 8U));
                                            __Vdly__u_add__DOT__bf16_result_expo_108 
                                                = (0x000000ffU 
                                                   & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                      - (::IData)(8U)));
                                        }
                                    }
                                }
                            }
                            if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__result 
                                          >> 7U));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_expo 
                                    = (0x000000ffU 
                                       & (vlSelfRef.result 
                                          >> 7U));
                            }
                        }
                    }
                }
            }
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    __Vdly__u_add__DOT__state_75 = 3U;
                }
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    __Vdly__u_add__DOT__result_76 = vlSelfRef.__PVT__u_add__DOT__adder_int32_inst__DOT__result;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    __Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan) 
                                         | (::IData)(
                                                     ((0x00007c00U 
                                                       == 
                                                       (0x00007c00U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x000003ffU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007c00U 
                                               | ((0x000003ffU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xfffffc00U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0x1fU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo))
                                                ? (0x7c00U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_expo) 
                                                       << 0x0000000aU) 
                                                      | (0x000003ffU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    __Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    __Vdly__u_add__DOT__result_76 
                                        = (((::IData)(
                                                      ((0x7f800000U 
                                                        == 
                                                        (0x7f800000U 
                                                         & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                       & (0U 
                                                          != 
                                                          (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                            | (::IData)(
                                                        ((0x7f800000U 
                                                          == 
                                                          (0x7f800000U 
                                                           & vlSelfRef.result)) 
                                                         & (0U 
                                                            != 
                                                            (0x007fffffU 
                                                             & vlSelfRef.result)))))
                                            ? 0x7fffffffU
                                            : ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)))
                                                ? 0x7fffffffU
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf) 
                                                    | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_is_inf))
                                                    ? 
                                                   (0x7f800000U 
                                                    | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_is_inf)
                                                         ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                         : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign)) 
                                                       << 0x0000001fU))
                                                    : 
                                                   ((0xffU 
                                                     == (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo))
                                                     ? 
                                                    (0x7f800000U 
                                                     | ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                        << 0x0000001fU))
                                                     : 
                                                    (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_sign) 
                                                      << 0x0000001fU) 
                                                     | (((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_result_expo) 
                                                         << 0x00000017U) 
                                                        | (0x007fffffU 
                                                           & vlSelfRef.__PVT__u_add__DOT__fp32_result_frac)))))));
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if (vlSelfRef.__PVT__add_start) {
                    __Vdly__u_add__DOT__state_75 = 1U;
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 2U;
            } else if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 3U;
            } else if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 4U;
            } else if ((4U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 5U;
            } else if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 6U;
            } else if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                __Vdly__u_add__DOT__state_75 = 0U;
            }
            if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((5U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (((::IData)(
                                                   ((0x00007f80U 
                                                     == 
                                                     (0x00007f80U 
                                                      & vlSelfRef.__PVT__u_mul__DOT__result)) 
                                                    & (0U 
                                                       != 
                                                       (0x0000007fU 
                                                        & vlSelfRef.__PVT__u_mul__DOT__result)))) 
                                         | (::IData)(
                                                     ((0x00007f80U 
                                                       == 
                                                       (0x00007f80U 
                                                        & vlSelfRef.result)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000007fU 
                                                          & vlSelfRef.result)))))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if ((((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                 & (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf)) 
                                                & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                   ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)))) {
                                        __Vdly__u_add__DOT__result_76 = 0x00007fffU;
                                    } else if (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf) 
                                                | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_is_inf))) {
                                        __Vdly__u_add__DOT__result_76 
                                            = (0x00007f80U 
                                               | ((0x0000007fU 
                                                   & __Vdly__u_add__DOT__result_76) 
                                                  | (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_is_inf)
                                                       ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                       : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign)) 
                                                     << 0x0000000fU)));
                                        __Vdly__u_add__DOT__result_76 
                                            = (0xffffff80U 
                                               & __Vdly__u_add__DOT__result_76);
                                    } else {
                                        __Vdly__u_add__DOT__result_76 
                                            = ((0xffU 
                                                == (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo))
                                                ? (0x7f80U 
                                                   | ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                      << 0x0000000fU))
                                                : (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_sign) 
                                                    << 0x0000000fU) 
                                                   | (((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_expo) 
                                                       << 7U) 
                                                      | (0x0000007fU 
                                                         & (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_result_frac)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
                       || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
                      || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))))) {
            if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__fp16_result_sign 
                                    = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        ? (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                            > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align))
                                            ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign)
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign))
                                        : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign));
                            }
                        }
                        if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if (vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                            } else {
                                vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align 
                                    = ((0x00000400U 
                                        | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac)) 
                                       >> (::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs));
                                vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align 
                                    = (0x00000400U 
                                       | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac));
                            }
                        }
                    }
                    if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign 
                            = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign 
                            = (1U & (vlSelfRef.result 
                                     >> 0x0fU));
                        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac 
                            = (0x000003ffU & vlSelfRef.__PVT__u_mul__DOT__result);
                        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac 
                            = (0x000003ffU & vlSelfRef.result);
                    }
                }
            }
            if ((3U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((5U != (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign 
                                            = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                                ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                ? (
                                                   ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                                    > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align))
                                                    ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign)
                                                    : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign))
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign));
                                    }
                                }
                                if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    if (vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign) {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                    } else {
                                        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align 
                                            = VL_SHIFTR_III(8,8,8, 
                                                            (0x00000080U 
                                                             | (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac)), (::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs));
                                        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align 
                                            = (0x00000080U 
                                               | (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac));
                                    }
                                }
                            }
                            if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_sign 
                                    = (1U & (vlSelfRef.result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__a_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                                vlSelfRef.__PVT__u_add__DOT__b_bf16_frac 
                                    = (0x0000007fU 
                                       & vlSelfRef.result);
                            }
                        }
                    }
                }
                if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((3U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__fp32_result_sign 
                                        = (((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                            ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            ? ((vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                                > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align)
                                                ? (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign)
                                                : (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign))
                                            : (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign));
                                }
                            }
                            if ((2U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if (vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign) {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac);
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                } else {
                                    vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        = VL_SHIFTR_III(24,24,8, 
                                                        (0x00800000U 
                                                         | vlSelfRef.__PVT__u_add__DOT__a_fp32_frac), (::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs));
                                    vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align 
                                        = (0x00800000U 
                                           | vlSelfRef.__PVT__u_add__DOT__b_fp32_frac);
                                }
                            }
                        }
                        if ((1U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x1fU));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                    = (0x007fffffU 
                                       & vlSelfRef.__PVT__u_mul__DOT__result);
                            } else {
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_sign 
                                    = (1U & (vlSelfRef.__PVT__u_mul__DOT__result 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_add__DOT__a_fp32_frac 
                                    = (0x007fffffU 
                                       & ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_nan)
                                           ? 0x007fffffU
                                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_is_inf)
                                               ? 0U
                                               : (0x007fe000U 
                                                  & (vlSelfRef.__PVT__u_mul__DOT__result 
                                                     << 0x0000000dU)))));
                            }
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_sign 
                                = (vlSelfRef.result 
                                   >> 0x1fU);
                            vlSelfRef.__PVT__u_add__DOT__b_fp32_frac 
                                = (0x007fffffU & vlSelfRef.result);
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                        if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 4U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 3U)))) {
                                    if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ 
                                                   ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                                    = 
                                                    (0x0000ffffffffffffULL 
                                                     & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                        + 
                                                        ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                         << 0x00000028U)));
                                            }
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((2U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000024U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000020U))));
                                    }
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 2U)))) {
                                        if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & ((1U 
                                                       & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                       ? 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x14U)
                                                       : 
                                                      (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                       >> 0x10U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else if (
                                                   (1U 
                                                    & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        }
                                    }
                                }
                            }
                        } else if ((0x00000010U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x00000020U)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x10U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        } else {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 0x0000001cU)));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x14U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x0cU));
                                        }
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x14U));
                                        } else {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 0x0cU));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (0x0000000fU 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 0x10U));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000001cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x00000018U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000018U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x0cU));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x10U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 8U));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000014U)));
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x14U));
                                    }
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000014U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 8U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x0cU));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x00000010U)));
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 0x14U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 0x10U));
                                    }
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x00000010U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x10U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 0x0000000cU)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 0x0cU));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                }
                            }
                        } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 0x0000000cU)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 8U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 0x0cU));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                }
                            } else {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 8U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 8U));
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            }
                        } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                         << 4U)));
                            if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 8U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else {
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                          >> 4U));
                            }
                        } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                = (0x0000ffffffffffffULL 
                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                      + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        } else if (vlSelfRef.__PVT__mul_start) {
                            __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            __Vdly__u_mul__DOT__mul_result_reg_65 
                                                = (0x0000ffffffffffffULL 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                      + 
                                                      ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                       << 8U)));
                                        }
                                    }
                                } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 4U)));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                }
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                   >> 4U)
                                                   : vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                  >> 4U));
                                    } else if ((1U 
                                                & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    } else if (vlSelfRef.__PVT__mul_start) {
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                    }
                                }
                            }
                        }
                    }
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 5U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((8U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & ((1U 
                                                   & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                                   ? 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x00000010U))
                                                   : 
                                                  (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                   + 
                                                   ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                    << 0x0000000cU))));
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                      >> 8U));
                                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                                = (7U 
                                                   & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                                      >> 8U));
                                        }
                                    }
                                }
                            } else if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 0x0000000cU)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U));
                                    } else {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                   << 8U)));
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (7U 
                                                  & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                     >> 8U)));
                                    }
                                } else {
                                    __Vdly__u_mul__DOT__mul_result_reg_65 
                                        = (0x0000ffffffffffffULL 
                                           & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                              + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                                 << 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                               ? vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f
                                               : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                                  >> 4U)));
                                }
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))
                                           ? (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                               >> 8U))
                                           : (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U)));
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                             << 4U)));
                                if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (7U & 
                                              (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                               >> 8U)));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                                } else {
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f 
                                              >> 4U));
                                }
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & (vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f 
                                          >> 4U));
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                                vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__x_f);
                                vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                    = (0x0000000fU 
                                       & vlSelfRef.__PVT__u_mul__DOT__u_dec__DOT__y_f);
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            if (vlSelfRef.__PVT__mul_start) {
                                                vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                                vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if (vlSelfRef.__PVT__mul_start) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absA));
                        vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                            = (0x0000000fU & (::IData)(vlSelfRef.__PVT__u_mul__DOT__absB));
                    }
                } else {
                    if ((0x25U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__neg)
                                   ? (1ULL + (~ vlSelfRef.__PVT__u_mul__DOT__mul_result_reg))
                                   : vlSelfRef.__PVT__u_mul__DOT__mul_result_reg));
                    } else if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        __Vdly__u_mul__DOT__mul_result_reg_65 
                            = (0x0000ffffffffffffULL 
                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                  + ((::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)) 
                                     << (0x0000000fU 
                                         & ((0x0000000cU 
                                             & (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                            + (0x0000000cU 
                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx) 
                                                  << 2U)))))));
                    }
                    if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magA) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & ((::IData)(1U) 
                                                      + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)))));
                            vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                = (0x0000000fU & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__magB) 
                                                  >> 
                                                  (0x0000000cU 
                                                   & (((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)) 
                                                      << 2U))));
                        }
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        __Vdly__u_mul__DOT__mul_result_reg_65 
                                            = (0x0000ffffffffffffULL 
                                               & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                  + 
                                                  (((0x0000ffffffffff00ULL 
                                                     & ((- (::QData)((::IData)(
                                                                               (1U 
                                                                                & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                        << 8U)) 
                                                    | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                                   << 8U)));
                                    }
                                }
                            } else if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + (((0x0000ffffffffff00ULL 
                                               & ((- (::QData)((::IData)(
                                                                         (1U 
                                                                          & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                             >> 7U))))) 
                                                  << 8U)) 
                                              | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res))) 
                                             << 4U)));
                            } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 
                                    = (0x0000ffffffffffffULL 
                                       & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                          + ((0x0000ffffffffff00ULL 
                                              & ((- (::QData)((::IData)(
                                                                        (1U 
                                                                         & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                            >> 7U))))) 
                                                 << 8U)) 
                                             | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
                            } else if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & (vlSelfRef.__PVT__opA 
                                                  >> 4U));
                                    } else {
                                        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                        vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                                        vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                            = (0x0000000fU 
                                               & vlSelfRef.__PVT__opA);
                                    }
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opB 
                                              >> 4U));
                                } else if ((1U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & (vlSelfRef.__PVT__opA 
                                              >> 4U));
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                } else if (vlSelfRef.__PVT__mul_start) {
                                    vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opA);
                                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                                        = (0x0000000fU 
                                           & vlSelfRef.__PVT__opB);
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if (vlSelfRef.__PVT__mul_start) {
                    __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
                    vlSelfRef.__PVT__u_mul__DOT__asign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__bsign = 1U;
                    vlSelfRef.__PVT__u_mul__DOT__mul_inA 
                        = (0x0000000fU & vlSelfRef.__PVT__opA);
                    vlSelfRef.__PVT__u_mul__DOT__mul_inB 
                        = (0x0000000fU & vlSelfRef.__PVT__opB);
                }
            } else if ((1U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                __Vdly__u_mul__DOT__mul_result_reg_65 
                    = (0x0000ffffffffffffULL & (vlSelfRef.__PVT__u_mul__DOT__mul_result_reg 
                                                + (
                                                   (0x0000ffffffffff00ULL 
                                                    & ((- (::QData)((::IData)(
                                                                              (1U 
                                                                               & ((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res) 
                                                                                >> 7U))))) 
                                                       << 8U)) 
                                                   | (::QData)((::IData)(vlSelfRef.__PVT__u_mul__DOT__u_mul4__DOT__res)))));
            }
            if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                          >> 2U)))) {
                if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((1U & (~ (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
                        if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if (vlSelfRef.__PVT__mul_start) {
                                __Vdly__u_mul__DOT__pidx_73 = 0U;
                                vlSelfRef.__PVT__u_mul__DOT__neg 
                                    = (1U & ((vlSelfRef.__PVT__opA 
                                              ^ vlSelfRef.__PVT__opB) 
                                             >> 0x0fU));
                                vlSelfRef.__PVT__u_mul__DOT__magA 
                                    = vlSelfRef.__PVT__u_mul__DOT__absA;
                                vlSelfRef.__PVT__u_mul__DOT__magB 
                                    = vlSelfRef.__PVT__u_mul__DOT__absB;
                            }
                        } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                            if ((0x26U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                __Vdly__u_mul__DOT__pidx_73 
                                    = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.__PVT__u_mul__DOT__pidx)));
                            }
                        }
                    }
                }
            }
        }
        if ((2U & (::IData)(vlSelfRef.__PVT__state))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSelfRef.__PVT__u_add__DOT__done) {
                    __Vdly__state_59 = 1U;
                    vlSelfRef.result = vlSelfRef.__PVT__u_add__DOT__result;
                }
                vlSelfRef.__PVT__add_start = 0U;
            } else if (vlSelfRef.__PVT__u_mul__DOT__done) {
                __Vdly__state_59 = 3U;
                vlSelfRef.__PVT__add_start = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                vlSelfRef.__PVT__mul_start = 0U;
            }
        } else {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    __Vdly__state_59 = 2U;
                    vlSelfRef.__PVT__mul_start = 1U;
                }
            } else if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                __Vdly__state_59 = 1U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.__PVT__state)))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__load) {
                    vlSelfRef.result = 0U;
                }
            }
        }
        if ((((0U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)) 
              || (1U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) 
             || (2U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype)))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                }
            }
        } else if ((3U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((5U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        } else if ((4U == (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
            if ((0U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                vlSelfRef.__PVT__u_add__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                        if ((4U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                            if ((5U != (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                if ((6U == (::IData)(vlSelfRef.__PVT__u_add__DOT__state))) {
                                    vlSelfRef.__PVT__u_add__DOT__done = 1U;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                      >> 3U)))) {
            if ((4U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (~ ((::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype) 
                              >> 1U)))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((2U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                    if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 4U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 3U)))) {
                                if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                        if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                            vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                         >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                } else if ((0x25U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                    }
                }
            } else if ((1U & (::IData)(vlSymsp->vlInst.TOP.tb_top__DOT__dtype))) {
                if ((0x00000020U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                if ((2U & (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                        vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                                    }
                                }
                            }
                        }
                    }
                } else if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                     >> 4U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                  >> 3U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                      >> 2U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.__PVT__u_mul__DOT__state) 
                                          >> 1U)))) {
                                if ((1U & (~ (::IData)(vlSelfRef.__PVT__u_mul__DOT__state)))) {
                                    vlSelfRef.__PVT__u_mul__DOT__done = 0U;
                                }
                            }
                        }
                    }
                }
            } else if ((0U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                vlSelfRef.__PVT__u_mul__DOT__done = 0U;
            } else if ((1U != (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                if ((0x26U == (::IData)(vlSelfRef.__PVT__u_mul__DOT__state))) {
                    vlSelfRef.__PVT__u_mul__DOT__done = 1U;
                }
            }
        }
        if ((1U & (~ ((::IData)(vlSelfRef.__PVT__state) 
                      >> 1U)))) {
            if ((1U & (::IData)(vlSelfRef.__PVT__state))) {
                if (vlSymsp->vlInst.TOP.tb_top__DOT__u_dut__DOT__u_sa__DOT__tick) {
                    vlSelfRef.__PVT__opA = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe.down;
                    vlSelfRef.__PVT__opB = vlSymsp->vlInst.TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe.right;
                }
            }
        }
    } else {
        __Vdly__u_add__DOT__fp16_result_frac_87 = 0U;
        __Vdly__u_add__DOT__fp32_result_frac_98 = 0U;
        __Vdly__u_add__DOT__bf16_result_frac_109 = 0U;
        __Vdly__u_mul__DOT__state_63 = 0U;
        __Vdly__u_mul__DOT__pidx_73 = 0U;
        __Vdly__u_add__DOT__state_75 = 0U;
        __Vdly__state_59 = 0U;
        __Vdly__u_add__DOT__fp16_result_expo_86 = 0U;
        __Vdly__u_add__DOT__bf16_result_expo_108 = 0U;
        __Vdly__u_add__DOT__fp32_result_expo_97 = 0U;
        __Vdly__u_mul__DOT__mul_result_reg_65 = 0ULL;
        __Vdly__u_add__DOT__result_76 = 0U;
        vlSelfRef.__PVT__u_mul__DOT__asign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__bsign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__mul_inB = 0U;
        vlSelfRef.__PVT__add_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_expo = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_expo = 0U;
        vlSelfRef.__PVT__u_mul__DOT__neg = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__bf16_result_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__fp32_result_sign = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magA = 0U;
        vlSelfRef.__PVT__u_mul__DOT__magB = 0U;
        vlSelfRef.__PVT__u_mul__DOT__done = 0U;
        vlSelfRef.__PVT__opA = 0U;
        vlSelfRef.__PVT__opB = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_sign = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align = 0U;
        vlSelfRef.__PVT__mul_start = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_bf16_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__a_fp32_frac = 0U;
        vlSelfRef.__PVT__u_add__DOT__b_fp32_frac = 0U;
        vlSelfRef.result = 0U;
        vlSelfRef.__PVT__u_add__DOT__done = 0U;
    }
    vlSelfRef.__PVT__u_mul__DOT__mul_result_reg = __Vdly__u_mul__DOT__mul_result_reg_65;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_expo = __Vdly__u_add__DOT__fp16_result_expo_86;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_expo = __Vdly__u_add__DOT__fp32_result_expo_97;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_expo = __Vdly__u_add__DOT__bf16_result_expo_108;
    vlSelfRef.__PVT__u_add__DOT__fp16_result_frac = __Vdly__u_add__DOT__fp16_result_frac_87;
    vlSelfRef.__PVT__u_add__DOT__fp32_result_frac = __Vdly__u_add__DOT__fp32_result_frac_98;
    vlSelfRef.__PVT__u_add__DOT__bf16_result_frac = __Vdly__u_add__DOT__bf16_result_frac_109;
    vlSelfRef.__PVT__u_mul__DOT__pidx = __Vdly__u_mul__DOT__pidx_73;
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
    vlSelfRef.__PVT__u_mul__DOT__state = __Vdly__u_mul__DOT__state_63;
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign 
        = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
           > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo));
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
    vlSelfRef.__Vdfg_Regularize_2512 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_sign));
    vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_abs 
        = (0x0000001fU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_expo))));
    vlSelfRef.__Vdfg_Regularize_2525 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2513 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_sign));
    vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__bf16_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_expo))));
    vlSelfRef.__Vdfg_Regularize_2526 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_bf16_frac_align) 
                                        > (::IData)(vlSelfRef.__PVT__u_add__DOT__b_bf16_frac_align));
    vlSelfRef.__Vdfg_Regularize_2514 = ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_sign) 
                                        ^ (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_sign));
    vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_abs 
        = (0x000000ffU & ((::IData)(vlSelfRef.__PVT__u_add__DOT__fp32_expo_diff_sign)
                           ? ((::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo))
                           : ((::IData)(vlSelfRef.__PVT__u_add__DOT__b_fp32_expo) 
                              - (::IData)(vlSelfRef.__PVT__u_add__DOT__a_fp32_expo))));
    vlSelfRef.__Vdfg_Regularize_2527 = (vlSelfRef.__PVT__u_add__DOT__a_fp32_frac_align 
                                        > vlSelfRef.__PVT__u_add__DOT__b_fp32_frac_align);
    vlSelfRef.__PVT__u_add__DOT__result = __Vdly__u_add__DOT__result_76;
    vlSelfRef.__PVT__state = __Vdly__state_59;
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
    vlSelfRef.__PVT__u_add__DOT__state = __Vdly__u_add__DOT__state_75;
}
