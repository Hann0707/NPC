// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNPC_standalone.h for the primary calling header

#include "VNPC_standalone__pch.h"

void VNPC_standalone___024root___ctor_var_reset(VNPC_standalone___024root* vlSelf);

void VNPC_standalone___024root__ctor(VNPC_standalone___024root* vlSelf, VNPC_standalone__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    VNPC_standalone___024root___ctor_var_reset(vlSelf);
}

VNPC_standalone___024root::VNPC_standalone___024root(VNPC_standalone__Syms* symsp, const char* namep) {
    VNPC_standalone___024root__ctor(this, symsp, namep);
}

void VNPC_standalone___024root__dtor(VNPC_standalone___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

VNPC_standalone___024root::~VNPC_standalone___024root() {
    VNPC_standalone___024root__dtor(this);
}
