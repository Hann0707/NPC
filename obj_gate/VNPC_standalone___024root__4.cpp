// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNPC_standalone.h for the primary calling header

#include "VNPC_standalone__pch.h"

void VNPC_standalone___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 2> &out, const ::VlUnpacked<::QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((1U >= n));
}

void VNPC_standalone___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 2> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((2U > n));
}

#ifdef VL_DEBUG
void VNPC_standalone___024root___eval_debug_assertions(VNPC_standalone___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___eval_debug_assertions\n"); );
    VNPC_standalone__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clock 
                      & 0xfeU)))) {
        Verilated::overWidthError("clock");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.reset 
                      & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.io_ifu_respValid 
                      & 0xfeU)))) {
        Verilated::overWidthError("io_ifu_respValid");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.io_lsu_respValid 
                      & 0xfeU)))) {
        Verilated::overWidthError("io_lsu_respValid");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.dbg_raddr 
                      & 0xe0U)))) {
        Verilated::overWidthError("dbg_raddr");
    }
}
#endif  // VL_DEBUG
