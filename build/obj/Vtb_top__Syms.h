// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_TOP__SYMS_H_
#define VERILATED_VTB_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_top.h"

// INCLUDE MODULE CLASSES
#include "Vtb_top___024root.h"
#include "Vtb_top_pe.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_top* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtb_top___024root              TOP;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__0__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__1__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__2__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__3__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__4__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__5__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__6__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__0__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__1__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__2__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__3__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__4__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__5__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__6__KET____DOT__u_pe;
            Vtb_top_pe                     TOP__tb_top__DOT__u_dut__DOT__u_sa__DOT__u_array__DOT__g_pe_row__BRA__7__KET____DOT__g_pe__BRA__7__KET____DOT__u_pe;
        } vlInst;
    };

    // CONSTRUCTORS
    Vtb_top__Syms(VerilatedContext* contextp, Vtb_top* modelp, const char* namep, bool isRoot);
    ~Vtb_top__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
