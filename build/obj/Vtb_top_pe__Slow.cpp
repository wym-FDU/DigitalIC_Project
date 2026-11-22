// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top_pe___ctor_var_reset(Vtb_top_pe* vlSelf);

void Vtb_top_pe__ctor(Vtb_top_pe* vlSelf, Vtb_top__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtb_top_pe___ctor_var_reset(vlSelf);
}

Vtb_top_pe::Vtb_top_pe(Vtb_top__Syms* symsp, const char* namep) {
    Vtb_top_pe__ctor(this, symsp, namep);
}

void Vtb_top_pe__dtor(Vtb_top_pe* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_top_pe::~Vtb_top_pe() {
    Vtb_top_pe__dtor(this);
}
