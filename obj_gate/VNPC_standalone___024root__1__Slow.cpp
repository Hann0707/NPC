// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNPC_standalone.h for the primary calling header

#include "VNPC_standalone__pch.h"

extern const ::VlUnpacked<::CData/*0:0*/, 64> VNPC_standalone__ConstPool__CONSARRAY_1;
extern const ::VlUnpacked<::CData/*0:0*/, 8> VNPC_standalone__ConstPool__CONSARRAY_3;

VL_ATTR_COLD void VNPC_standalone___024root___stl_comb__TOP__1(VNPC_standalone___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___stl_comb__TOP__1\n"); );
    VNPC_standalone__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_B0_OR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A2_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A1N_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row2;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0_Y_AOAI211X0P5H7L_A1__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__A0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_B_OAI31X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__outA;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_A2_NAND2X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Ax;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B__DOT__Z;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Z;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Ax;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__A1_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_2_A1_OAOI211X0P5H7L_Y__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__A1_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A2_AOI31X0P5H7L_Y__DOT__outA;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A2_AOI31X0P5H7L_Y__DOT__outA;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_B0_AOI2BB1X0P5H7L_Y_A1N_AOI31X0P5H7L_Y__DOT__outA;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_1_A2_OR2X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y_C0_AO211X0P5H7L_C0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A0_OAO211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfPg2yImY02XWcYspJJMGFsXc__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_A_NAND2X0P5H7L_Y_B_AO21X0P5H7L_Y__DOT__outA;
    ::CData/*0:0*/ NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y;
    ::CData/*0:0*/ NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_C0_NAND2X0P5H7L_Y_B_NAND3BX2H7L_Y__DOT__Y;
    ::CData/*0:0*/ __Vdfg_Regularize_16132;
    ::CData/*0:0*/ __Vdfg_Regularize_16134;
    ::CData/*0:0*/ __Vdfg_Regularize_16141;
    ::CData/*0:0*/ __Vdfg_Regularize_16142;
    ::CData/*0:0*/ __Vdfg_Regularize_16146;
    ::CData/*0:0*/ __Vdfg_Regularize_16147;
    ::CData/*0:0*/ __Vdfg_Regularize_16150;
    ::CData/*0:0*/ __Vdfg_Regularize_16176;
    ::CData/*0:0*/ __Vdfg_Regularize_16190;
    ::CData/*0:0*/ __Vdfg_Regularize_16194;
    ::CData/*0:0*/ __Vdfg_Regularize_16199;
    ::CData/*0:0*/ __Vdfg_Regularize_16207;
    ::CData/*0:0*/ __Vdfg_Regularize_16215;
    ::CData/*0:0*/ __Vdfg_Regularize_16222;
    ::CData/*0:0*/ __Vdfg_Regularize_16223;
    ::CData/*0:0*/ __Vdfg_Regularize_16224;
    ::CData/*0:0*/ __Vdfg_Regularize_16228;
    ::CData/*0:0*/ __Vdfg_Regularize_16232;
    ::CData/*0:0*/ __Vdfg_Regularize_16234;
    ::CData/*0:0*/ __Vdfg_Regularize_16238;
    ::CData/*0:0*/ __Vdfg_Regularize_16240;
    ::CData/*0:0*/ __Vdfg_Regularize_16247;
    ::CData/*0:0*/ __Vdfg_Regularize_16249;
    ::CData/*0:0*/ __Vdfg_Regularize_16251;
    ::CData/*0:0*/ __Vdfg_Regularize_16255;
    ::CData/*0:0*/ __Vdfg_Regularize_16260;
    ::CData/*0:0*/ __Vdfg_Regularize_16267;
    // Body
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_B0_OR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A2_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A1N_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row2 = 0;
    NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0_Y_AOAI211X0P5H7L_A1__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A0_inv = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__A0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_B_OAI31X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__outA = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_A2_NAND2X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Ax = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B__DOT__Z = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Z = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Ax = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__A1_inv = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_2_A1_OAOI211X0P5H7L_Y__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__A1_inv = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A2_AOI31X0P5H7L_Y__DOT__outA = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A2_AOI31X0P5H7L_Y__DOT__outA = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_B0_AOI2BB1X0P5H7L_Y_A1N_AOI31X0P5H7L_Y__DOT__outA = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_1_A2_OR2X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y_C0_AO211X0P5H7L_C0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0 = 0;
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A0_OAO211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y = 0;
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfPg2yImY02XWcYspJJMGFsXc__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y = 0;
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv = 0;
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y = 0;
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_A_NAND2X0P5H7L_Y_B_AO21X0P5H7L_Y__DOT__outA = 0;
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y = 0;
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv = 0;
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv = 0;
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y = 0;
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_C0_NAND2X0P5H7L_Y_B_NAND3BX2H7L_Y__DOT__Y = 0;
    __Vdfg_Regularize_16132 = 0;
    __Vdfg_Regularize_16134 = 0;
    __Vdfg_Regularize_16141 = 0;
    __Vdfg_Regularize_16142 = 0;
    __Vdfg_Regularize_16146 = 0;
    __Vdfg_Regularize_16147 = 0;
    __Vdfg_Regularize_16150 = 0;
    __Vdfg_Regularize_16176 = 0;
    __Vdfg_Regularize_16190 = 0;
    __Vdfg_Regularize_16194 = 0;
    __Vdfg_Regularize_16199 = 0;
    __Vdfg_Regularize_16207 = 0;
    __Vdfg_Regularize_16215 = 0;
    __Vdfg_Regularize_16222 = 0;
    __Vdfg_Regularize_16223 = 0;
    __Vdfg_Regularize_16224 = 0;
    __Vdfg_Regularize_16228 = 0;
    __Vdfg_Regularize_16232 = 0;
    __Vdfg_Regularize_16234 = 0;
    __Vdfg_Regularize_16238 = 0;
    __Vdfg_Regularize_16240 = 0;
    __Vdfg_Regularize_16247 = 0;
    __Vdfg_Regularize_16249 = 0;
    __Vdfg_Regularize_16251 = 0;
    __Vdfg_Regularize_16255 = 0;
    __Vdfg_Regularize_16260 = 0;
    __Vdfg_Regularize_16267 = 0;
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16149)));
    vlSelfRef.__Vdfg_Regularize_16181 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAOI211X0P5H7L_B0_Y_OAO211X0P5H7L_C0__DOT__Y)) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y_A1_AND2X0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_XOR2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0__DOT__Y) 
           ^ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAOI211X0P5H7L_B0_Y_OAO211X0P5H7L_C0__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A1_AO211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                     & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 0x00000010U)) | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAOI211X0P5H7L_B0_Y_OAO211X0P5H7L_C0__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_OA221X0P5H7L_A0_Y_AOI21X0P5H7L_B0__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__B0_inv 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_OA221X0P5H7L_A0_Y_AOI21X0P5H7L_B0__DOT__Y));
    vlSelfRef.__Vdfg_Regularize_16221 = (1U & (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                 >> 0x00000013U) 
                                                | (((~ 
                                                     ((~ 
                                                       ((~ 
                                                         (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x00000010U)) 
                                                        & VNPC_standalone__ConstPool__CONSARRAY_1
                                                        [
                                                        ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                           << 5U) 
                                                          | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                              << 4U) 
                                                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                << 3U))) 
                                                         | ((4U 
                                                             & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                >> 0x00000010U)) 
                                                            | ((2U 
                                                                & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                   >> 0x0000000eU)) 
                                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_18___05Freg_p__DOT__I0__DOT__out))))])) 
                                                      & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                         >> 0x00000011U))) 
                                                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_C0_A1_AOA211X0P5H7L_Y_C0_AO211X0P5H7L_Y__DOT__Y)) 
                                                   | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                       >> 0x00000010U) 
                                                      & (VNPC_standalone__ConstPool__CONSARRAY_1
                                                         [
                                                         ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                            << 5U) 
                                                           | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                               << 4U) 
                                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                 << 3U))) 
                                                          | ((4U 
                                                              & ((~ 
                                                                  (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                   >> 0x00000012U)) 
                                                                 << 2U)) 
                                                             | ((2U 
                                                                 & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                    >> 0x0000000eU)) 
                                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_18___05Freg_p__DOT__I0__DOT__out))))] 
                                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_C0_A1_AOA211X0P5H7L_Y_C0_AO211X0P5H7L_Y__DOT__Y))))) 
                                               & ((~ 
                                                   (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                    >> 0x00000013U)) 
                                                  | (((~ 
                                                       ((~ 
                                                         ((~ 
                                                           (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                            >> 0x00000010U)) 
                                                          & VNPC_standalone__ConstPool__CONSARRAY_1
                                                          [
                                                          ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                             << 5U) 
                                                            | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                << 4U) 
                                                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                  << 3U))) 
                                                           | ((4U 
                                                               & ((~ 
                                                                   (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                    >> 0x00000012U)) 
                                                                  << 2U)) 
                                                              | ((2U 
                                                                  & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                     >> 0x0000000eU)) 
                                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_18___05Freg_p__DOT__I0__DOT__out))))])) 
                                                        & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                           >> 0x00000011U))) 
                                                      | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x00000010U) 
                                                         & VNPC_standalone__ConstPool__CONSARRAY_1
                                                         [
                                                         ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                            << 5U) 
                                                           | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                               << 4U) 
                                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                 << 3U))) 
                                                          | ((4U 
                                                              & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                 >> 0x00000010U)) 
                                                             | ((2U 
                                                                 & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                    >> 0x0000000eU)) 
                                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_18___05Freg_p__DOT__I0__DOT__out))))])) 
                                                     & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                         >> 0x00000011U) 
                                                        | (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                             >> 0x00000010U) 
                                                            & VNPC_standalone__ConstPool__CONSARRAY_1
                                                            [
                                                            ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                               << 5U) 
                                                              | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                  << 4U) 
                                                                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                    << 3U))) 
                                                             | ((4U 
                                                                 & ((~ 
                                                                     (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                      >> 0x00000012U)) 
                                                                    << 2U)) 
                                                                | ((2U 
                                                                    & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                       >> 0x0000000eU)) 
                                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_18___05Freg_p__DOT__I0__DOT__out))))]) 
                                                           | ((~ 
                                                               (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                >> 0x00000010U)) 
                                                              & VNPC_standalone__ConstPool__CONSARRAY_1
                                                              [
                                                              ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                 << 5U) 
                                                                | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                    << 4U) 
                                                                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_18___05Freg_p__DOT__I0__DOT__out) 
                                                                      << 3U))) 
                                                               | ((4U 
                                                                   & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                      >> 0x00000010U)) 
                                                                  | ((2U 
                                                                      & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                         >> 0x0000000eU)) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_18___05Freg_p__DOT__I0__DOT__out))))])))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y 
        = (1U & (~ ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000011U) & VNPC_standalone__ConstPool__CONSARRAY_1
                        [(((((::IData)(VNPC_standalone__ConstPool__CONSARRAY_1
                                       [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                           << 5U) | 
                                          (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                            << 4U) 
                                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                              << 3U))) 
                                         | ((4U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x00000010U)) 
                                            | ((2U 
                                                & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x0000000eU)) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_7___05Freg_p__DOT__I0__DOT__out))))]) 
                             << 2U) | (((::IData)(VNPC_standalone__ConstPool__CONSARRAY_1
                                                  [
                                                  ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                     << 5U) 
                                                    | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                        << 4U) 
                                                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                          << 3U))) 
                                                   | ((4U 
                                                       & ((~ 
                                                           (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                            >> 0x00000012U)) 
                                                          << 2U)) 
                                                      | ((2U 
                                                          & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                             >> 0x0000000eU)) 
                                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_7___05Freg_p__DOT__I0__DOT__out))))]) 
                                        << 1U) | VNPC_standalone__ConstPool__CONSARRAY_1
                                       [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                           << 5U) | 
                                          (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                            << 4U) 
                                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                              << 3U))) 
                                         | ((4U & (
                                                   (~ 
                                                    (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                     >> 0x00000012U)) 
                                                   << 2U)) 
                                            | ((2U 
                                                & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x0000000eU)) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_7___05Freg_p__DOT__I0__DOT__out))))])) 
                           << 3U) | ((4U & ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                >> 0x00000013U)) 
                                            << 2U)) 
                                     | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x0000000fU)) 
                                        | VNPC_standalone__ConstPool__CONSARRAY_1
                                        [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                            << 5U) 
                                           | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                               << 4U) 
                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                 << 3U))) 
                                          | ((4U & 
                                              ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x00000012U)) 
                                               << 2U)) 
                                             | ((2U 
                                                 & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                    >> 0x0000000eU)) 
                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_7___05Freg_p__DOT__I0__DOT__out))))])))])) 
                    & ((~ (((~ ((~ ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                        >> 0x00000010U)) 
                                    & VNPC_standalone__ConstPool__CONSARRAY_1
                                    [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                        << 5U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                   << 4U) 
                                                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                     << 3U))) 
                                      | ((4U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                >> 0x00000010U)) 
                                         | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x0000000eU)) 
                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_7___05Freg_p__DOT__I0__DOT__out))))])) 
                                & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                   >> 0x00000013U))) 
                            | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                >> 0x00000010U) & VNPC_standalone__ConstPool__CONSARRAY_1
                               [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                   << 5U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                              << 4U) 
                                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                << 3U))) 
                                 | ((4U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x00000010U)) 
                                    | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                              >> 0x0000000eU)) 
                                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_7___05Freg_p__DOT__I0__DOT__out))))])) 
                           & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                               >> 0x00000013U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshBsnvzcDD4e0LAI3EKp7A08RV__DOT__B0_bar) 
                                                   & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                      >> 0x00000012U)) 
                                                  | (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                       >> 0x00000010U) 
                                                      & VNPC_standalone__ConstPool__CONSARRAY_1
                                                      [
                                                      ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                         << 5U) 
                                                        | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                            << 4U) 
                                                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_7___05Freg_p__DOT__I0__DOT__out) 
                                                              << 3U))) 
                                                       | ((4U 
                                                           & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                              >> 0x00000010U)) 
                                                          | ((2U 
                                                              & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                 >> 0x0000000eU)) 
                                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_7___05Freg_p__DOT__I0__DOT__out))))]) 
                                                     | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshBsnvzcDD4e0LAI3EKp7A08RV__DOT__B0_bar) 
                                                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_7___05Freg_p__DOT__I0__DOT__out))))))) 
                       | (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                          >> 0x00000011U)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__C0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__B0_inv 
        = (1U ^ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1) 
                 ^ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y 
        = (1U ^ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y) 
                 ^ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y_C0_OR2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05FMUX4X0P5H7L_A_Y_NOR2X0P5H7L_B_Y_OA221X0P5H7L_A1_Y_AOI21X0P5H7L_B0__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__C0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05FMUX4X0P5H7L_A_Y_NOR2X0P5H7L_B_Y_OA221X0P5H7L_A1_Y_AOI21X0P5H7L_B0__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05FMUX4X0P5H7L_A_Y_NOR2X0P5H7L_B_Y_OA221X0P5H7L_A1_Y_AOI21X0P5H7L_B0__DOT__Y) 
           & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
               >> 0x0000001cU) & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__outA)));
    vlSelfRef.__Vdfg_Regularize_16175 = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16256)) 
                                               & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__C0_inv 
        = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16256)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16257));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y) 
                 | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax 
        = (1U & ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                      >> 0x00000013U) & (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                              >> 0x00000011U)) 
                                          | (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x00000010U) 
                                              & VNPC_standalone__ConstPool__CONSARRAY_1
                                              [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                  << 5U) 
                                                 | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                     << 4U) 
                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                       << 3U))) 
                                                | ((4U 
                                                    & ((~ 
                                                        (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                         >> 0x00000012U)) 
                                                       << 2U)) 
                                                   | ((2U 
                                                       & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x0000000eU)) 
                                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_4___05Freg_p__DOT__I0__DOT__out))))]) 
                                             | ((~ 
                                                 (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                  >> 0x00000010U)) 
                                                & VNPC_standalone__ConstPool__CONSARRAY_1
                                                [((
                                                   ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                    << 5U) 
                                                   | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                       << 4U) 
                                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                         << 3U))) 
                                                  | ((4U 
                                                      & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                         >> 0x00000010U)) 
                                                     | ((2U 
                                                         & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                            >> 0x0000000eU)) 
                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_4___05Freg_p__DOT__I0__DOT__out))))]))) 
                                         & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                             >> 0x00000011U) 
                                            | (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                 >> 0x00000010U) 
                                                & VNPC_standalone__ConstPool__CONSARRAY_1
                                                [((
                                                   ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                    << 5U) 
                                                   | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                       << 4U) 
                                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                         << 3U))) 
                                                  | ((4U 
                                                      & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                         >> 0x00000010U)) 
                                                     | ((2U 
                                                         & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                            >> 0x0000000eU)) 
                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_4___05Freg_p__DOT__I0__DOT__out))))]) 
                                               | ((~ 
                                                   (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                    >> 0x00000010U)) 
                                                  & VNPC_standalone__ConstPool__CONSARRAY_1
                                                  [
                                                  ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                     << 5U) 
                                                    | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                        << 4U) 
                                                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                          << 3U))) 
                                                   | ((4U 
                                                       & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x00000010U)) 
                                                      | ((2U 
                                                          & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                             >> 0x0000000eU)) 
                                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_4___05Freg_p__DOT__I0__DOT__out))))])))))) 
                 & ((~ (((~ ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                  >> 0x00000010U) & VNPC_standalone__ConstPool__CONSARRAY_1
                                 [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                     << 5U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                << 4U) 
                                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                  << 3U))) 
                                   | ((4U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                             >> 0x00000010U)) 
                                      | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                >> 0x0000000eU)) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_4___05Freg_p__DOT__I0__DOT__out))))])) 
                             & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                >> 0x00000011U))) | 
                         ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                              >> 0x00000010U)) & VNPC_standalone__ConstPool__CONSARRAY_1
                          [((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_4___05Freg_p__DOT__I0__DOT__out) 
                              << 5U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                         << 4U) | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                   << 3U))) 
                            | ((4U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                      >> 0x00000010U)) 
                               | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                         >> 0x0000000eU)) 
                                  | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_4___05Freg_p__DOT__I0__DOT__out))))])) 
                        & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                            >> 0x00000011U) | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh6I8YWlRBBP13BswsoNvcIuiQ__DOT__B0_bar) 
                                                & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x00000012U)) 
                                               | (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                    >> 0x00000010U) 
                                                   & VNPC_standalone__ConstPool__CONSARRAY_1
                                                   [
                                                   ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                      << 5U) 
                                                     | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                         << 4U) 
                                                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_4___05Freg_p__DOT__I0__DOT__out) 
                                                           << 3U))) 
                                                    | ((4U 
                                                        & ((~ 
                                                            (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                             >> 0x00000012U)) 
                                                           << 2U)) 
                                                       | ((2U 
                                                           & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                              >> 0x0000000eU)) 
                                                          | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_4___05Freg_p__DOT__I0__DOT__out))))]) 
                                                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh6I8YWlRBBP13BswsoNvcIuiQ__DOT__B0_bar) 
                                                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_4___05Freg_p__DOT__I0__DOT__out))))))) 
                    | (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                       >> 0x00000013U))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 
        = (1U & (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                   >> 0x00000011U) | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A1N_AOAI211X0P5H7L_Y_B0_AOI2BB1X0P5H7L_Y__DOT__Y)) 
                                      & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                          >> 0x00000013U) 
                                         | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__A0_inv)) 
                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0__DOT__Y))))) 
                 & ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 0x00000011U)) | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y) 
                                            & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A0_OAI31X0P5H7L_Y__DOT__Y) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A1_AOI211X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y) 
                     & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000011U) & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A1_AOI211X0P5H7L_Y__DOT__Y) 
                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A0_OAI31X0P5H7L_Y__DOT__Y))))) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A1N_AOAI211X0P5H7L_Y_B0_AOI2BB1X0P5H7L_Y__DOT__Y) 
                    | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 0x00000011U) | ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x00000013U)) 
                                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0__DOT__Y)) 
                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__A0_inv)))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshjFSszd4Yu8f6gXKxZXcP0Lt4__DOT__outA 
        = (1U & (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                   >> 0x00000013U) & (((::IData)(vlSelfRef.__Vdfg_Regularize_16220) 
                                       | ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                              >> 0x00000010U)) 
                                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfkSUXfkZyF6kgTsxiUbvAuLS__DOT__OUT0) 
                                             | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16133)) 
                                                & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__I0__DOT__out))))) 
                                      & (::IData)(vlSelfRef.__Vdfg_Regularize_16186))) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshJa8Yi2Da0IU4yltA87qYOmMx__DOT__Y)) 
                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshgN5cKol3RLlto2mVhTcsASAs__DOT__Y)) 
                        & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x00000013U))) | ((~ 
                                                 ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x00000013U) 
                                                  | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                      >> 0x00000011U) 
                                                     | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshrEji2m0Ah22sN8Ny9PKnkqLB__DOT__A1_inv)) 
                                                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh9A0o6jqBZXGNRAjAG6rjkK2q__DOT__Y))))) 
                                                | ((~ 
                                                    ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                      >> 0x00000013U) 
                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshC32Nh0N5wA7b0U5F6LFNfAcS__DOT__Y))) 
                                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshB1BnEDHnEdFd873ipUyjUnm4__DOT__A0_inv))))));
    vlSelfRef.__Vdfg_Regularize_16216 = (1U & ((~ (
                                                   (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                    >> 0x00000013U) 
                                                   & ((~ 
                                                       (((::IData)(vlSelfRef.__Vdfg_Regularize_16220) 
                                                         | ((~ 
                                                             (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                              >> 0x00000010U)) 
                                                            | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfkSUXfkZyF6kgTsxiUbvAuLS__DOT__OUT0) 
                                                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__I0__DOT__out) 
                                                                  & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B___Vhshqm4NzU1SMQcid3z1bqEVrqmV__DOT__Y_row1))))) 
                                                        & (::IData)(vlSelfRef.__Vdfg_Regularize_16186))) 
                                                      & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshJa8Yi2Da0IU4yltA87qYOmMx__DOT__Y) 
                                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshgN5cKol3RLlto2mVhTcsASAs__DOT__Y))))) 
                                               & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                   >> 0x00000013U) 
                                                  | ((~ 
                                                      ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshB1BnEDHnEdFd873ipUyjUnm4__DOT__A0_inv)) 
                                                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshC32Nh0N5wA7b0U5F6LFNfAcS__DOT__Y))) 
                                                     | ((~ 
                                                         (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x00000011U)) 
                                                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh9A0o6jqBZXGNRAjAG6rjkK2q__DOT__Y)) 
                                                           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshrEji2m0Ah22sN8Ny9PKnkqLB__DOT__A1_inv)))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_4___05Freg_p_D_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16195) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p__DOT__I0__DOT__out) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_NOR3BX0P5H7L_B__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b9__05d_reg_p__DOT__I0__DOT__out) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y__DOT__OUT0))) 
                    | (3U == (::IData)(vlSelfRef.__Vdfg_Regularize_16230)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b10__05d_reg_p__DOT__I0__DOT__out) 
           ^ (3U == (::IData)(vlSelfRef.__Vdfg_Regularize_16230)));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_B0_AOI2BB1X0P5H7L_Y_A1N_AOI31X0P5H7L_Y__DOT__outA 
        = (3U == ((vlSelfRef.__VprimaryPorts.io_ifu_addr 
                   >> 0x0000000aU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16230)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b10__05d_reg_p__DOT__I0__DOT__out) 
            & (0x00001800U == (0x00001800U & vlSelfRef.__VprimaryPorts.io_ifu_addr))) 
           & (3U == (::IData)(vlSelfRef.__Vdfg_Regularize_16230)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C__DOT__Y) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16183));
    vlSelfRef.__Vdfg_Regularize_16137 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__Y) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y_A_NAND2BX0P5H7L_Y__DOT__Ax));
    __Vdfg_Regularize_16247 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y_A_NAND2BX0P5H7L_Y__DOT__Ax) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AO211X0P5H7L_A0__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_9___05FMUX4X0P5H7L_C_Y_AOI21X0P5H7L_A1_Y_OAOI211X0P5H7L_A0__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AOI22X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y_A1_AO21X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                 & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv));
    vlSelfRef.__Vdfg_Regularize_16189 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                               | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outA) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
                    & ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x00000011U)) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))));
    vlSelfRef.__Vdfg_Regularize_16144 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_A_AND4X0P5H7L_B_Y_AND4X0P5H7L_D__DOT__Y) 
           | (::IData)(vlSelfRef.__Vdfg_Regularize_16139));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv 
        = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A0_OAI21X0P5H7L_Y_B0_AOI32X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.__Vdfg_Regularize_16183) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__outA) 
                        & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                            >> 9U) & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_C_NAND3BX0P5H7L_B__DOT__Y) 
                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C_D_AOI22X0P5H7L_Y__DOT__Y))))) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y) 
                       & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                          >> 0x00000016U)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y) 
           | (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_wen));
    vlSelfRef.__Vdfg_Regularize_16128 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                               & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_respValid_OAI2XB1X0P5H7L_A1N_Y_OA21X0P5H7L_B0__DOT__Y 
        = ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p__DOT__I0__DOT__out) 
               & ((~ (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_respValid)) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p__DOT__I0__DOT__out)))) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p__DOT__I0__DOT__out) 
              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA) 
                 & ((~ (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_wen)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_ifu_respValid_AOAI211X0P5H7L_A1__DOT__Y 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p__DOT__I0__DOT__out) 
                     & (::IData)(vlSelfRef.__Vdfg_Regularize_16211))) 
                 | ((~ (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_wen)) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p__DOT__I0__DOT__out)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A1_NOR2X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA)))));
    vlSelfRef.__Vdfg_Regularize_16218 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A1_NOR2X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv));
    NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__outA 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
                    & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1__DOT__outA) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A1_NOR2X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA)))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y__DOT__Y)) 
                 | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16149)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__B0_inv))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16243));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16244)));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16246));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y 
        = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16182)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16242));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Ax 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_B0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
           & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A0_inv)));
    vlSelfRef.__Vdfg_Regularize_16171 = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_B0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
                                               | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A0_inv))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_AN_AO211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y_A_NAND2BX0P5H7L_Y__DOT__Ax)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16245)));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOA211X0P5H7L_Y__DOT__Y 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y_A_NAND2BX0P5H7L_Y__DOT__Ax)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16245));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0_A1_INVX0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_OA221X0P5H7L_A0_Y_AOI21X0P5H7L_B0__DOT__Y) 
           | (::IData)(vlSelfRef.__Vdfg_Regularize_16140));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_B_OAI21BX0P5H7L_Y_B0N_AOA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_OA221X0P5H7L_A0_Y_AOI21X0P5H7L_B0__DOT__Y) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16140));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshbhVhLZ1BOQHcwcZh5LYBRnx5__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_AOA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A0N_Y_AOAI211X0P5H7L_B0_Y_OAI22X0P5H7L_B1__DOT__Y) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16210));
    vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x0000001eU) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x0000001aU) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
                 | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000015U)) & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.__Vdfg_Regularize_16225 = (1U & (((~ 
                                                 (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                  >> 0x00000010U)) 
                                                & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2)));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000018U)) & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y_C0_NOR3X0P5H7L_Y__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AO211X0P5H7L_Y_C0_NOR2BX1H7L_Z__DOT__Ax));
    vlSelfRef.__Vdfg_Regularize_16200 = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                                          & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                                         | ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                >> 0x00000013U)) 
                                            & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOAI211X0P5H7L_B0__DOT__Y)) 
                                               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                 & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                     >> 0x00000013U) | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOAI211X0P5H7L_B0__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y__DOT__outA1 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z_B_NOR2X0P5H7L_Y__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z__DOT__Ax));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y) 
           & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)));
    vlSelfRef.__Vdfg_Regularize_16219 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_C0_AOI21X0P5H7L_Y_B0_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000016U)) & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__A0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_OAO211X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Z 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Ax) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05FMUX4X0P5H7L_C_Y_OAI2BB1X0P5H7L_A0N_Y_AOI21X0P5H7L_B0_Y_OA31X0P5H7L_A1__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__outA) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__outB) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05FMUX4X0P5H7L_C_Y_OAI2BB1X0P5H7L_A0N_Y_AOI21X0P5H7L_B0_Y_OA31X0P5H7L_A1__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_NAND3BX0P5H7L_B__DOT__Ax 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_OR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05FMUX4X0P5H7L_C_Y_OAI2BB1X0P5H7L_A0N_Y_AOI21X0P5H7L_B0_Y_OA31X0P5H7L_A1__DOT__Y));
    vlSelfRef.__Vdfg_Regularize_16174 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_OR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05FMUX4X0P5H7L_C_Y_OAI2BB1X0P5H7L_A0N_Y_AOI21X0P5H7L_B0_Y_OA31X0P5H7L_A1__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_A1_NAND2BX0P5H7L_Y_B_OR2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_26___05FMUX4X0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOI21BX0P5H7L_B0N_Y_OAI21X0P5H7L_A1__DOT__Y) 
                     | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_B_AND2X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A2_OAI21X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_A_AND2X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0_Y_OA211X0P5H7L_B0__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0__DOT__Y) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh5AzKVj3ffBaB1jy4WNvmlxsI__DOT__Y) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshwEpz4al37dbmjz0LefWhdPLB__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A1_AOI211X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_AND2X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_AO211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                       & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                          >> 0x00000013U)))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__outA))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U ^ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                 ^ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_A1_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_A_OR2X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshEWvBl34ic7WuY88RA8cW7lk7__DOT__Y) 
                 | (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16221))));
    vlSelfRef.__Vdfg_Regularize_16177 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshEWvBl34ic7WuY88RA8cW7lk7__DOT__Y) 
                                         & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16221)));
    vlSelfRef.__Vdfg_Regularize_16217 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16214)) 
                                         & (::IData)(vlSelfRef.__Vdfg_Regularize_16221));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_AN_OA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16193));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y) 
           | (::IData)(vlSelfRef.__Vdfg_Regularize_16193));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__C0_inv)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y_C0_OR2X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05FMUX4X0P5H7L_A_Y_NOR2X0P5H7L_B_Y_OA221X0P5H7L_A1_Y_AOI21X0P5H7L_B0__DOT__Y) 
                     | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x0000001cU) & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI221X0P5H7L_A1_Y_NAND2X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16175) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y) 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_16256)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__B0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__C0_inv)) 
                 & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16256)) 
                    | (::IData)(vlSelfRef.__Vdfg_Regularize_16257))));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv 
        = ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB)) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y))) 
           & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax));
    vlSelfRef.__Vdfg_Regularize_16239 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A__DOT__Y) 
                                         & (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                              >> 0x00000019U) 
                                             & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__B0_inv 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_C_OA211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                 & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y))));
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshjFSszd4Yu8f6gXKxZXcP0Lt4__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16195) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_NOR3BX0P5H7L_B__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b12__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_B0_AOI2BB1X0P5H7L_Y_A1N_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((~ (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_B0_AOI2BB1X0P5H7L_Y_A1N_AOI31X0P5H7L_Y__DOT__outA)) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b11__05d_reg_p__DOT__I0__DOT__out) 
              | (::IData)(((0x00000600U == (0x00000600U 
                                            & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y__DOT__OUT0)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b13__05d_reg_p__DOT__I0__DOT__out) 
           ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x00006000U == (0x00006000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y)));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A1N_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b13__05d_reg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_wen)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_AOI31X0P5H7L_Y__DOT__outA))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(__Vdfg_Regularize_16247)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16137)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A1_inv 
        = (1U & (~ ((::IData)(vlSelfRef.__Vdfg_Regularize_16181) 
                    & (::IData)(__Vdfg_Regularize_16247))));
    vlSelfRef.__Vdfg_Regularize_16252 = ((::IData)(vlSelfRef.__Vdfg_Regularize_16236) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AO211X0P5H7L_A0__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_OAO211X0P5H7L_Y__DOT__Y_row1 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
                 & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__A0_inv));
    vlSelfRef.__Vdfg_Regularize_16209 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y));
    __Vdfg_Regularize_16228 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A0_OAI21X0P5H7L_Y_B0_AOI32X0P5H7L_Y__DOT__Y) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_C0_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_A_AND4X0P5H7L_B_Y_AND4X0P5H7L_D__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA));
    vlSelfRef.__VprimaryPorts.inst_valid = ((~ (::IData)(vlSelfRef.__VprimaryPorts.reset)) 
                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_respValid_OAI2XB1X0P5H7L_A1N_Y_OA21X0P5H7L_B0__DOT__Y));
    vlSelfRef.__VprimaryPorts.io_lsu_reqValid = (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.__VprimaryPorts.reset) 
                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_respValid_AOAI211X0P5H7L_A1__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ ((~ (::IData)(vlSelfRef.__VprimaryPorts.io_lsu_respValid)) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p__DOT__I0__DOT__out))) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_respValid_AOAI211X0P5H7L_A1__DOT__Y));
    __Vdfg_Regularize_16146 = (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A0_OAI21X0P5H7L_Y_B0_AOI32X0P5H7L_Y__DOT__Y) 
                                & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A1_OAI21X0P5H7L_Y__DOT__outA)) 
                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_C0_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0) 
                                  & ((~ ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                             >> 0x00000016U)) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_AOI31X0P5H7L_Y__DOT__outA))) 
                                     | ((::IData)(vlSelfRef.__Vdfg_Regularize_16143) 
                                        & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                            >> 9U) 
                                           & (::IData)(vlSelfRef.__Vdfg_Regularize_16218))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_OAI21X0P5H7L_B0__DOT__Y 
        = (((::IData)(vlSelfRef.__Vdfg_Regularize_16143) 
            & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                >> 7U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16218))) 
           | ((::IData)(NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__outA) 
              & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                 >> 0x00000014U)));
    NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                    | (::IData)(NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__outA))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                     | (::IData)(vlSelfRef.__Vdfg_Regularize_16243))) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                     | (::IData)(vlSelfRef.__Vdfg_Regularize_16246))) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y)));
    vlSelfRef.__Vdfg_Regularize_16212 = (1U & ((~ (
                                                   (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16182)) 
                                                   | (::IData)(vlSelfRef.__Vdfg_Regularize_16242))) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_AN_AO211X0P5H7L_Y__DOT__Y)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOA211X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshbhVhLZ1BOQHcwcZh5LYBRnx5__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A0N_Y_AOAI211X0P5H7L_B0_Y_OAI22X0P5H7L_B1__DOT__Y) 
                        | (::IData)(vlSelfRef.__Vdfg_Regularize_16210))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_AOA211X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND3BX0P5H7L_AN__DOT__Ax 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAOI211X0P5H7L_B0_Y_OAO211X0P5H7L_C0__DOT__Y)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16225)));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__A0_inv 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y) 
            | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_B_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0))) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Ax 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y_C0_AO211X0P5H7L_C0__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y__DOT__OUT0))));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                         >> 0x00000019U) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    vlSelfRef.__Vdfg_Regularize_16172 = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y) 
                                                   | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y 
        = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16219)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Z) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0_Y_OA211X0P5H7L_B0__DOT__Y)));
    vlSelfRef.__Vdfg_Regularize_16173 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0_Y_OA211X0P5H7L_B0__DOT__Y) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y_A1_AND2X0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_XOR2X0P5H7L_Y__DOT__Y));
    vlSelfRef.__Vdfg_Regularize_16258 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A1_AOI211X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y)) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_AND2X0P5H7L_A__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_AO211X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__B0_inv 
        = (1U & (~ ((::IData)(vlSelfRef.__Vdfg_Regularize_16177) 
                    | (::IData)(vlSelfRef.__Vdfg_Regularize_16137))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16217) 
           | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16221)) 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_16214)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0_A1_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y__DOT__Y)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A1_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__B0_inv)) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y))));
    vlSelfRef.__Vdfg_Regularize_16259 = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y) 
                                          & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_C_OA211X0P5H7L_Y__DOT__Y));
    __Vdfg_Regularize_16234 = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y)) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0))) 
                                     | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)));
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfPg2yImY02XWcYspJJMGFsXc__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16216)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y)) 
                    | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_D__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_10___05Freg_p__DOT__I0__DOT__out) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p__DOT__I0__DOT__out) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p__DOT__I0__DOT__out) 
                 & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y_B0_OAI32X0P5H7L_Y_B1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b15__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b16__05d_reg_p__DOT__I0__DOT__out) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b15__05d_reg_p__DOT__I0__DOT__out) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x00018000U == (0x00018000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b14__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A1N_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x0000c000U == (0x0000c000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A1N_AOI21X0P5H7L_Y__DOT__OUT0)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_B1_OAI211X0P7H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_A_AND4X0P5H7L_B_Y_AND4X0P5H7L_D__DOT__Y));
    vlSelfRef.__Vdfg_Regularize_16145 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv));
    vlSelfRef.__VprimaryPorts.is_ebreak = ((::IData)(vlSelfRef.__VprimaryPorts.inst_valid) 
                                           & ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                  >> 0x00000018U)) 
                                              & ((~ 
                                                  (0U 
                                                   != 
                                                   (3U 
                                                    & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                       >> 0x00000016U)))) 
                                                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_B_NAND4BX0P5H7L_Y_D_NOR2BX1H7L_Z__DOT__Z) 
                                                    & ((~ 
                                                        (0U 
                                                         != 
                                                         (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                          >> 0x00000019U))) 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (7U 
                                                             & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                                                >> 0x0000000cU)))) 
                                                          & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_AN_NOR3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y)))))));
    __Vdfg_Regularize_16232 = (1U & ((~ (::IData)(vlSelfRef.__VprimaryPorts.inst_valid)) 
                                     | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C__DOT__Y) 
                                        & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)))));
    vlSelfRef.__VprimaryPorts.next_state = (3U & (~ 
                                                  (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0) 
                                                    << 1U) 
                                                   | (1U 
                                                      & ((~ 
                                                          ((::IData)(vlSelfRef.__VprimaryPorts.io_ifu_reqValid) 
                                                           | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16211)) 
                                                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p__DOT__I0__DOT__out)))) 
                                                         & ((~ (::IData)(vlSelfRef.__VprimaryPorts.reset)) 
                                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_respValid_AOAI211X0P5H7L_A1__DOT__Y)))))));
    vlSelfRef.__Vdfg_Regularize_16241 = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv) 
                                               | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y) 
                                                   & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshjFSszd4Yu8f6gXKxZXcP0Lt4__DOT__outA) 
                                                      & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_OAI21X0P5H7L_B0__DOT__Y))) 
                                                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_OAI21X0P5H7L_B0__DOT__Y)) 
                                                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                        | (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16216)))))));
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_OAI21X0P5H7L_B0__DOT__Y) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16216));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_A_AOI22X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((::IData)(NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y) 
                     & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 0x0000000aU)) | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y) 
                                            & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x00000017U)))));
    vlSelfRef.__Vdfg_Regularize_16202 = (((::IData)(NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y) 
                                          & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                             >> 0x0000000bU)) 
                                         | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y) 
                                            & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x00000018U)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI22X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((::IData)(NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_NOR3X0P5H7L_C__DOT__Y) 
                     & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 8U)) | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y) 
                                   & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                      >> 0x00000015U)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__Y_row2 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A1_inv));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A1_AO211X0P5H7L_Y__DOT__Y) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y__DOT__Y 
        = ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Ax) 
           | (::IData)(vlSelfRef.__Vdfg_Regularize_16200));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Z 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Ax) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_A1_NAND2BX0P5H7L_Y_B_OR2X0P5H7L_Y__DOT__Y))));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = ((::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y_C0_AO211X0P5H7L_C0__DOT__Y) 
           & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(__Vdfg_Regularize_16234)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_C_OA211X0P5H7L_Y__DOT__Y))));
    __Vdfg_Regularize_16222 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y) 
                               & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_C_OA211X0P5H7L_Y__DOT__Y)) 
                                     & (::IData)(__Vdfg_Regularize_16234))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_D__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A_D_AND4X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b17__05d_reg_p__DOT__I0__DOT__out) 
           ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b18__05d_reg_p__DOT__I0__DOT__out) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b17__05d_reg_p__DOT__I0__DOT__out) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b16__05d_reg_p__DOT__I0__DOT__out) 
            & (0x00060000U == (0x00060000U & vlSelfRef.__VprimaryPorts.io_ifu_addr))) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A1N_OA31X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                 & ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                     >> 0x0000001fU) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_B1_OAI211X0P7H7L_Y__DOT__outA))));
    __Vdfg_Regularize_16249 = (1U & (~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                         >> 7U) | (::IData)(__Vdfg_Regularize_16232))));
    vlSelfRef.__VprimaryPorts.wen = (1U & (~ (::IData)(__Vdfg_Regularize_16232)));
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ ((::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfPg2yImY02XWcYspJJMGFsXc__DOT__Y) 
               & (::IData)(vlSelfRef.__Vdfg_Regularize_16144))) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16241));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16241)) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                    & (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfPg2yImY02XWcYspJJMGFsXc__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__B0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16202)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv) 
            ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI22X0P5H7L_Y__DOT__Y)) 
           ^ (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI22X0P5H7L_Y__DOT__Y) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI22X0P5H7L_Y__DOT__Y) 
           & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y))) 
                 | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y))) 
                    & (::IData)(__Vdfg_Regularize_16222))));
    vlSelfRef.__Vdfg_Regularize_16178 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_10___05Freg_p__DOT__I0__DOT__out) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A_D_AND4X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_B_XOR2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b19__05d_reg_p__DOT__I0__DOT__out) 
           ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A2_AOI31X0P5H7L_Y__DOT__outA 
        = (::IData)(((0x00180000U == (0x00180000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y)));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_A_NAND2X0P5H7L_Y_B_AO21X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b19__05d_reg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y 
        = (1U & (~ ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                        >> 8U)) & (::IData)(__Vdfg_Regularize_16249))));
    vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y 
        = (1U & (~ ((::IData)(__Vdfg_Regularize_16249) 
                    & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                       >> 8U))));
    vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y 
        = (1U & (~ (::IData)(((0x00000080U == (0x00000180U 
                                               & vlSelfRef.__VprimaryPorts.io_ifu_rdata)) 
                              & (::IData)(vlSelfRef.__VprimaryPorts.wen)))));
    vlSelfRef.__Vdfg_Regularize_16196 = ((::IData)(vlSelfRef.__VprimaryPorts.wen) 
                                         & (0x00000180U 
                                            == (0x00000180U 
                                                & vlSelfRef.__VprimaryPorts.io_ifu_rdata)));
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y))));
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y))));
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax)) 
                 | (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0)));
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_11___05FAOI221X0P5H7L_B1_Y_OAI21X0P5H7L_B0_Y_NAND3X0P5H7L_B_Y_AOAI211X0P5H7L_A0__DOT__Y));
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_2_A1_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                 | (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0)));
    NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_1_A2_OR2X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y) 
                 | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))));
    NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_A2_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_2___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X1P4H7L_A1__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))));
    __Vdfg_Regularize_16251 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y)));
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax)) 
            | (::IData)(vlSelfRef.__Vdfg_Regularize_16202)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__B0_inv));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b1__05d_reg_p__DOT__I0__DOT__out) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar))) 
                    & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y)) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                           | (::IData)(vlSelfRef.__Vdfg_Regularize_16259))) 
                       | ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                          & (::IData)(vlSelfRef.__Vdfg_Regularize_16259))))));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__B0_inv)) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__A1_inv)) 
                    & (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y))));
    NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0_Y_AOAI211X0P5H7L_A1__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_A_AOI22X0P5H7L_Y__DOT__Y) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y)) 
                    & (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_A_AOI22X0P5H7L_Y__DOT__Y) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y)) 
                       | ((::IData)(__Vdfg_Regularize_16228) 
                          & ((~ (::IData)(__Vdfg_Regularize_16146)) 
                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__B0_inv) 
                                & ((~ (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshLcSNDMzAjBAOr48bW4wvEXsP__DOT__Y)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__A1_inv)))))))));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y 
        = (((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__B0_inv)) 
           | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A1_inv) 
                 & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05Freg_p__DOT__I0__DOT__out) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p__DOT__I0__DOT__out) 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_16178)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b21__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A2_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((~ (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A2_AOI31X0P5H7L_Y__DOT__outA)) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b20__05d_reg_p__DOT__I0__DOT__out) 
              | (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_A_NAND2X0P5H7L_Y_B_AO21X0P5H7L_Y__DOT__outA)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x00300000U == (0x00300000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_A_NAND2X0P5H7L_Y_B_AO21X0P5H7L_Y__DOT__outA)));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshJbAVfKZvPwq4MpbzzK8OGVdt__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (~ (7U == (7U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                       >> 9U)))))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshxMZkfLeGCAMnlzBCyUYRel4t__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh7mgFEud0M1HRo9YDnouzqshG__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh6LdBKvGdrfIBZB1ULD3Aqp38__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYZq0wC7ClD4fn82bxz2wPn9q__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYCIHPzB5xT05ba77w0x2038B__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshJbAVfKZvPwq4MpbzzK8OGVdt__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y) 
                    | (~ (7U == (7U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                       >> 9U)))))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y) 
                    | (0U != (0x00000e00U & vlSelfRef.__VprimaryPorts.io_ifu_rdata)))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshxMZkfLeGCAMnlzBCyUYRel4t__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh7mgFEud0M1HRo9YDnouzqshG__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh6LdBKvGdrfIBZB1ULD3Aqp38__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYZq0wC7ClD4fn82bxz2wPn9q__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYCIHPzB5xT05ba77w0x2038B__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshJbAVfKZvPwq4MpbzzK8OGVdt__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (~ (7U == (7U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                       >> 9U)))))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (0U != (0x00000e00U & vlSelfRef.__VprimaryPorts.io_ifu_rdata)))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshxMZkfLeGCAMnlzBCyUYRel4t__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh7mgFEud0M1HRo9YDnouzqshG__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh6LdBKvGdrfIBZB1ULD3Aqp38__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYZq0wC7ClD4fn82bxz2wPn9q__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYCIHPzB5xT05ba77w0x2038B__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E 
        = ((~ (0U != (7U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                            >> 9U)))) & (::IData)(vlSelfRef.__Vdfg_Regularize_16196));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (~ (7U == (7U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                       >> 9U)))))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshJbAVfKZvPwq4MpbzzK8OGVdt__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshxMZkfLeGCAMnlzBCyUYRel4t__DOT__Y) 
                    | (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh7mgFEud0M1HRo9YDnouzqshG__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh6LdBKvGdrfIBZB1ULD3Aqp38__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYZq0wC7ClD4fn82bxz2wPn9q__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__dly_E 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16196)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYCIHPzB5xT05ba77w0x2038B__DOT__Y))));
    NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                    & (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0))));
    __Vdfg_Regularize_16132 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                     | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C_D_AOI22X0P5H7L_Y__DOT__outA)) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y_A1_NAND3BX0P5H7L_Y__DOT__Y)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    __Vdfg_Regularize_16240 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                  | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                    | (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    ^ (::IData)(__Vdfg_Regularize_16146))));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_A_AOI22X0P5H7L_Y__DOT__Y) 
                    ^ (((~ (::IData)(__Vdfg_Regularize_16228)) 
                        | ((::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                           & (::IData)(__Vdfg_Regularize_16146))) 
                       ^ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0_Y_AOAI211X0P5H7L_A1__DOT__Y) 
                    ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y))));
    __Vdfg_Regularize_16238 = ((::IData)(NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0_Y_AOAI211X0P5H7L_A1__DOT__Y) 
                               & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y));
    __Vdfg_Regularize_16207 = (1U & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax)) 
                                     | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y)));
    NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y 
        = (((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_NAND2BX0P5H7L_Y__DOT__Ax) 
            & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y)) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__C0_inv))) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__B0_inv) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__C0_inv)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b22__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_A1_AND2X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b22__05d_reg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y 
        = (::IData)(((0x00c00000U == (0x00c00000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y)));
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = 0U;
    }
    if (((::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__dly_E) 
         & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock)))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q = 1U;
    }
    if ((1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__dly_E)) 
               & (~ (::IData)(vlSelfRef.__VprimaryPorts.clock))))) {
        vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q = 0U;
    }
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = (((::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y__DOT__Y) 
            | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__Y)));
    NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y) 
               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                  & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)))) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_20___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_A1_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)));
    vlSelfRef.__Vdfg_Regularize_16206 = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                & (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                                    & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                       >> 0x0000000eU)) 
                                                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                                      & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                         >> 0x0000001eU)))) 
                                               | ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                   >> 0x00000016U) 
                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                     & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))));
    vlSelfRef.__Vdfg_Regularize_16203 = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                         & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0)));
    vlSelfRef.__Vdfg_Regularize_16148 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                         & (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                              >> 0x00000017U) 
                                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                            | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                 >> 7U) 
                                                & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0)) 
                                               | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                                   & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                      >> 0x0000000fU)) 
                                                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                                     & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                        >> 0x0000001fU))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b2__05d_reg_p__DOT__I0__DOT__out)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       | ((~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y__DOT__Y) 
                              | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__OUT0))) 
                          | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y__DOT__Y) 
                             & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__OUT0)))))));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [(((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y__DOT__Y) 
                                << 2U) | ((2U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                                 << 1U)) 
                                          | (1U & (~ 
                                                   VL_REDXOR_32(
                                                                (3U 
                                                                 & (vlSelfRef.__VprimaryPorts.io_ifu_addr 
                                                                    >> 2U)))))))])));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y) 
                        ^ ((~ (::IData)(__Vdfg_Regularize_16222)) 
                           ^ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y)))) 
                    | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y)) 
                       & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y__DOT__Y) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar))) 
                    & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv) 
                         ^ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A1_inv)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv))) 
                    & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__B0_inv)) 
                     | (::IData)(__Vdfg_Regularize_16238))) 
                 ^ (::IData)(vlSelfRef.__Vdfg_Regularize_16239)));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16239)) 
                 | ((~ (::IData)(__Vdfg_Regularize_16238)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__B0_inv))));
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__A1_inv)) 
                       & (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y)))));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16236)) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AO211X0P5H7L_A0__DOT__Y) 
                    & ((((~ (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y)) 
                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv)) 
                        | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv) 
                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__A1_inv)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__C0_inv))) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y_C0_OR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b23__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_A1_AND2X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_A_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b24__05d_reg_p__DOT__I0__DOT__out) 
                    ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y))));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A2_AOI31X0P5H7L_Y__DOT__outA 
        = (::IData)(((0x03000000U == (0x03000000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y)));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b24__05d_reg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_0___05Freg_p__DOT__clk 
        = ((::IData)(vlSelfRef.__VprimaryPorts.clock) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q));
    vlSelfRef.__Vdfg_Regularize_16204 = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                    & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                       >> 0x00000012U)) 
                                                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                                      & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                         >> 0x0000001aU)))) 
                                               | ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                   >> 0x0000000aU) 
                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_16203))));
    vlSelfRef.__Vdfg_Regularize_16205 = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                    & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                       >> 0x00000013U)) 
                                                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                                      & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                         >> 0x0000001bU)))) 
                                               | ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                   >> 0x0000000bU) 
                                                  & (::IData)(vlSelfRef.__Vdfg_Regularize_16203))));
    vlSelfRef.__VprimaryPorts.io_lsu_wmask = ((((2U 
                                                 & ((~ 
                                                     ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                      & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                       & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                       & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                          | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))) 
                                                     << 1U)) 
                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___05FOAI31X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                        | (VNPC_standalone__ConstPool__CONSARRAY_3
                           [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p__DOT__I0__DOT__out) 
                              << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x0000001aU)) 
                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_0___05Freg_p__DOT__I0__DOT__out)))] 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outA)))) 
                    & ((~ ((~ (((~ (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                   | ((~ (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                           & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                              >> 8U)) 
                                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                             & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                >> 0x00000018U)))) 
                                      & ((~ (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                             >> 0x00000010U)) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv))))) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b0__05d_reg_p__DOT__I0__DOT__out)))) 
                       | (::IData)(vlSelfRef.__Vdfg_Regularize_16209)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
                     | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__A0_inv)) 
                        & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_33___05Freg_p__DOT__I0__DOT__out)) 
                            & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                           | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                   >> 0x0000001bU)) 
                               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))))) 
                 | ((~ ((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                             & (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b1__05d_reg_p__DOT__I0__DOT__out)) 
                            | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                               & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                   | ((VNPC_standalone__ConstPool__CONSARRAY_3
                                       [((4U & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                >> 0x0000000fU)) 
                                         | ((2U & (
                                                   (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                   << 1U)) 
                                            | (1U & 
                                               (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                >> 0x00000019U))))] 
                                       | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                      & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
                                         | (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                            >> 9U)))) 
                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                     | (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                        >> 1U)))))) 
                        | (::IData)(vlSelfRef.__Vdfg_Regularize_16209))) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                       & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))));
    vlSelfRef.__VprimaryPorts.io_lsu_wdata = ((((((
                                                   ((2U 
                                                     & (((~ 
                                                          ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                           | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y)) 
                                                              & (((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                                                  & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))) 
                                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))) 
                                                         | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_A0_OAI22X0P5H7L_Y__DOT__Y) 
                                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & (~ 
                                                          ((~ 
                                                            ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                                             & ((~ 
                                                                 (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_AOI21X0P5H7L_B0_A1_INVX0P5H7L_Y__DOT__Y)) 
                                                                   | (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y)) 
                                                                  & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                                     | (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_1_A2_OR2X0P5H7L_Y__DOT__Y)))) 
                                                                | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y) 
                                                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y))))) 
                                                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y_A0_NAND2BX0P5H7L_Y__DOT__Ax)) 
                                                              | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))))))) 
                                                   << 6U) 
                                                  | (((2U 
                                                       & ((~ 
                                                           (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_29___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_A1_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)) 
                                                            & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                               | ((~ 
                                                                   (((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__Y) 
                                                                     & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y) 
                                                                       & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y)))) 
                                                                  & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                                                          << 1U)) 
                                                      | (1U 
                                                         & (~ 
                                                            (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_28___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_NAND3X0P5H7L_C_Y_AOI22X0P5H7L_B0__DOT__Y) 
                                                              | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                             & (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                                                                 & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                                | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv) 
                                                                    & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))))) 
                                                     << 4U)) 
                                                 | ((((2U 
                                                       & (((~ 
                                                            ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y) 
                                                             & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Ax))) 
                                                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                              | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                                  | ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
                                                                     | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_11___05FAOI221X0P5H7L_B1_Y_OAI21X0P5H7L_B0_Y_NAND3X0P5H7L_B_Y_AOAI211X0P5H7L_A0__DOT__Y)))) 
                                                                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
                                                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__Y))))) 
                                                          << 1U)) 
                                                      | (1U 
                                                         & ((~ 
                                                             ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshEWvBl34ic7WuY88RA8cW7lk7__DOT__Y) 
                                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y)) 
                                                               & (((::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_A2_NAND2X0P5H7L_Y__DOT__Y) 
                                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                                  & ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)))) 
                                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                                                            | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_26___05FMUX4X0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOI21BX0P5H7L_B0N_Y_OAI21X0P5H7L_A1__DOT__Y) 
                                                               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))))) 
                                                     << 2U) 
                                                    | ((2U 
                                                        & ((~ 
                                                            (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                                                              | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                             & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AOI22X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y_A1_AO21X0P5H7L_Y__DOT__Y)) 
                                                                 & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                                | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv) 
                                                                    & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))))) 
                                                           << 1U)) 
                                                       | (1U 
                                                          & ((~ 
                                                              ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                               | ((~ 
                                                                   ((~ 
                                                                     ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                                      | (::IData)(__Vdfg_Regularize_16251))) 
                                                                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                                       & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y)))) 
                                                                  & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0__DOT__Y) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y))))) 
                                                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_24___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__Y) 
                                                                & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))))))) 
                                                << 0x00000018U) 
                                               | ((((((2U 
                                                       & ((~ 
                                                           ((~ 
                                                             ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                              | ((~ 
                                                                  ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                                   & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax)) 
                                                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)))) 
                                                                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                    | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                                                            | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                                                               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                          << 1U)) 
                                                      | (1U 
                                                         & ((~ 
                                                             ((((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_4_B0_OAI22X0P5H7L_Y_A0_NAND3X0P5H7L_Y__DOT__Y) 
                                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y)) 
                                                               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_AOI21X0P5H7L_B0_A1_INVX0P5H7L_Y__DOT__Y)) 
                                                                  | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y))) 
                                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                                                            | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y) 
                                                               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))))) 
                                                     << 6U) 
                                                    | (((2U 
                                                         & ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                              | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y)) 
                                                                     & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_2_A1_OAOI211X0P5H7L_Y__DOT__C0_inv))) 
                                                                 | ((::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_2_A1_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                                                                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                                             & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y) 
                                                                | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                            << 1U)) 
                                                        | (1U 
                                                           & (~ 
                                                              ((~ 
                                                                ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y)) 
                                                                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y))) 
                                                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv))) 
                                                               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                                  | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_20___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_A1_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)))))) 
                                                       << 4U)) 
                                                   | ((((2U 
                                                         & ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                                              | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y)) 
                                                                     & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__C0_inv))) 
                                                                 | ((::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                                                                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                                             & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__Y) 
                                                                | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                            << 1U)) 
                                                        | (1U 
                                                           & (~ 
                                                              ((~ 
                                                                ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)) 
                                                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y)) 
                                                                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_2___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X1P4H7L_A1__DOT__Y))) 
                                                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv))) 
                                                               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshEWvBl34ic7WuY88RA8cW7lk7__DOT__Y) 
                                                                  | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))))))) 
                                                       << 2U) 
                                                      | ((2U 
                                                          & ((~ 
                                                              ((~ 
                                                                ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AOI22X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y_A1_AO21X0P5H7L_Y__DOT__Y)) 
                                                                  & (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y) 
                                                                      & (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0)) 
                                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                                                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__Y) 
                                                                  & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                             << 1U)) 
                                                         | (1U 
                                                            & (~ 
                                                               ((~ 
                                                                 ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                                                  | ((~ 
                                                                      ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                                       & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y) 
                                                                          | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)))) 
                                                                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y))))) 
                                                                | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0__DOT__Y) 
                                                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))))))) 
                                                  << 0x00000010U)) 
                                              | (((((((2U 
                                                       & (((~ 
                                                            ((::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                                             | (::IData)(__Vdfg_Regularize_16132))) 
                                                           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                          << 1U)) 
                                                      | (1U 
                                                         & (~ 
                                                            (((::IData)(__Vdfg_Regularize_16132) 
                                                              | (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_1_A2_OR2X0P5H7L_Y__DOT__Y)) 
                                                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                                | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_AOI21X0P5H7L_B0_A1_INVX0P5H7L_Y__DOT__Y))))))) 
                                                     << 6U) 
                                                    | (((((~ (::IData)(__Vdfg_Regularize_16132)) 
                                                          & (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__Y)) 
                                                         | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                        << 5U) 
                                                       | ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                                                              & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y) 
                                                                 & (~ (::IData)(__Vdfg_Regularize_16132))))) 
                                                          << 4U))) 
                                                   | ((((((~ (::IData)(__Vdfg_Regularize_16132)) 
                                                          & (::IData)(NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y)) 
                                                         | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_11___05FAOI221X0P5H7L_B1_Y_OAI21X0P5H7L_B0_Y_NAND3X0P5H7L_B_Y_AOAI211X0P5H7L_A0__DOT__Y) 
                                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                        << 3U) 
                                                       | (4U 
                                                          & ((~ 
                                                              (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y)) 
                                                               & ((::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI32X0P5H7L_Y_A2_NAND2X0P5H7L_Y__DOT__Y) 
                                                                  | (::IData)(__Vdfg_Regularize_16132)))) 
                                                             << 2U))) 
                                                      | ((2U 
                                                          & ((~ 
                                                              (((::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y__DOT__Y) 
                                                                | (::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y__DOT__Y)) 
                                                               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AOI22X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y_A1_AO21X0P5H7L_Y__DOT__Y)) 
                                                                  | (::IData)(__Vdfg_Regularize_16240)))) 
                                                             << 1U)) 
                                                         | (1U 
                                                            & (~ 
                                                               (((::IData)(NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y__DOT__Y) 
                                                                 | (::IData)(__Vdfg_Regularize_16251)) 
                                                                & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y)) 
                                                                   | (::IData)(__Vdfg_Regularize_16240)))))))) 
                                                  << 8U) 
                                                 | (((((2U 
                                                        & ((~ 
                                                            ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax)) 
                                                             | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                           << 1U)) 
                                                       | (1U 
                                                          & (~ 
                                                             ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y) 
                                                              | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))))) 
                                                      << 6U) 
                                                     | (((2U 
                                                          & ((~ 
                                                              ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y))) 
                                                             << 1U)) 
                                                         | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y) 
                                                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y))) 
                                                        << 4U)) 
                                                    | ((8U 
                                                        & ((~ 
                                                            ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y))) 
                                                           << 3U)) 
                                                       | ((((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_2___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X1P4H7L_A1__DOT__Y) 
                                                              << 1U) 
                                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y)) 
                                                            & (- (::IData)((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)))) 
                                                           << 1U) 
                                                          | (1U 
                                                             & (~ 
                                                                ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y)))))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y 
        = (((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
             >> 5U) | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_A_AOI21X0P5H7L_A1_A0_NAND3BBX0P5H7L_Y__DOT__Y) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y_A1_NAND3BX0P5H7L_Y__DOT__Y))) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16148));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_4___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & ((~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
                                | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y__DOT__Y)))) 
                         & ((~ (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                  >> 4U) & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                   & (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                       & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                          >> 0x0000001cU)) 
                                      | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                          & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                             >> 0x00000014U)) 
                                         | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                            & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                               >> 0x0000000cU))))))) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C__DOT__Y)))) 
                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y__DOT__Y)))) 
                 | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                      & VNPC_standalone__ConstPool__CONSARRAY_3
                      [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p__DOT__I0__DOT__out) 
                         << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                          >> 0x0000001aU)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_4___05Freg_p__DOT__I0__DOT__out)))]) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_B0_NOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y))) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16139)) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y)) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__B0_inv)) 
                           & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__C0_inv)) 
                              & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A0_inv)) 
                                 | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A1_inv))))) 
                          | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__Y))))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A0_OAO211X0P5H7L_Y__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y) 
            & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y)) 
           | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB)) 
               & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y)) 
              | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y)));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_AN_OA211X0P5H7L_Y__DOT__Y) 
                 | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A__DOT__Y))) 
                    | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y) 
                           | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y))) 
                       | ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x0000001aU) & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1)) 
                                              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))));
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y_C0_OR2X0P5H7L_Y__DOT__Y) 
           & ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y) 
              | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__C0_inv)));
    __Vdfg_Regularize_16142 = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16175)) 
                                     & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y__DOT__Y)) 
                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI221X0P5H7L_A1_Y_NAND2X0P5H7L_A__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_15___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_15___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Z 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b25__05d_reg_p__DOT__I0__DOT__out) 
                        | (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI21X0P5H7L_Y__DOT__OUT0))) 
                    | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A2_AOI31X0P5H7L_Y__DOT__outA))));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x06000000U == (0x06000000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI21X0P5H7L_Y__DOT__OUT0)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
                 | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p__DOT__I0__DOT__out)) 
                          & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                         | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                 >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                       & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y__DOT__Y)) 
                          & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b2__05d_reg_p__DOT__I0__DOT__out)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                             | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                         >> 2U) | (::IData)(vlSelfRef.__Vdfg_Regularize_16204))) 
                                    | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y) 
                                           | (::IData)(vlSelfRef.__Vdfg_Regularize_16204))) 
                                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                                | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1))))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                     & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y__DOT__Y)) 
                        & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                           | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                       >> 3U) | (::IData)(vlSelfRef.__Vdfg_Regularize_16205))) 
                                  | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y) 
                                         | (::IData)(vlSelfRef.__Vdfg_Regularize_16205))) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                              | (VL_REDXOR_32((3U & 
                                               (vlSelfRef.__VprimaryPorts.io_ifu_addr 
                                                >> 2U))) 
                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv)))))) 
                    | (VNPC_standalone__ConstPool__CONSARRAY_3
                       [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_35___05Freg_p__DOT__I0__DOT__out) 
                          << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x0000001aU)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_3___05Freg_p__DOT__I0__DOT__out)))] 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outA)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y_C0_AOA211X0P5H7L_Y__DOT__Y_row2 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y));
    NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row2 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_5___05FOAI211X0P7H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                     & ((~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                                & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_B0_NOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y)))) 
                            & ((~ (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                     >> 5U) & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y)) 
                                   | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                      & (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y) 
                                          & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                             >> 0x0000001dU)) 
                                         | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                             & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                >> 0x00000015U)) 
                                            | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y) 
                                               & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                                  >> 0x0000000dU))))))) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C__DOT__Y)))) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y__DOT__Y)))) 
                    | (VNPC_standalone__ConstPool__CONSARRAY_3
                       [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p__DOT__I0__DOT__out) 
                          << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x0000001aU)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p__DOT__I0__DOT__out)))] 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((~ ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__Y) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A__DOT__Y) 
                  & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y)))) 
           & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A0_OAO211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1)) 
                    & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A0_OAO211X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y__DOT__Y 
        = (1U & (~ (((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y__DOT__Y) 
                         & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0_A1_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                       & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y)))));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__A0_inv) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__B0_inv)) 
           | (((~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y) 
                       | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A_Y_AOAI211X1P4H7L_A0__DOT__Y))) 
                   | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_OAO211X0P5H7L_Y__DOT__Y)) 
                      | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y)) 
                         & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0_A1_AOAI211X0P5H7L_Y__DOT__A1_inv))))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__B0_inv)) 
              | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__C0_inv)));
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = (((::IData)(vlSelfRef.__Vdfg_Regularize_16252) 
            | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y)) 
           & (::IData)(vlSelfRef.__Vdfg_Regularize_16144));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__C0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                 | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI221X0P5H7L_A1_Y_NAND2X0P5H7L_A__DOT__Y) 
                        | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16236)) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AO211X0P5H7L_A0__DOT__Y) 
                              & (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y))))) 
                    | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y__DOT__Y) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI221X0P5H7L_A1_Y_NAND2X0P5H7L_A__DOT__Y)))));
    NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__OUT0 
        = ((~ (::IData)(__Vdfg_Regularize_16142)) & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__B0_bar));
    NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = (((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_12___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AO221X0P5H7L_B0__DOT__Y) 
                & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                   & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                      | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A0_inv)))))) 
            & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B0_OAI221X0P5H7L_Y_A0_AND2X0P5H7L_Y__DOT__Y)) 
                   & (::IData)(__Vdfg_Regularize_16142))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__B0_bar))) 
           | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_12___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AO221X0P5H7L_B0__DOT__Y)) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
              | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A0_inv) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A1_inv)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_15___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b27__05d_reg_p__DOT__I0__DOT__out) 
                    ^ (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y))));
    vlSelfRef.__Vdfg_Regularize_16213 = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b26__05d_reg_p__DOT__I0__DOT__out) 
                                                   | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A2_AOI31X0P5H7L_Y__DOT__outA))) 
                                               | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y)));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A2_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b27__05d_reg_p__DOT__I0__DOT__out) 
           & (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y 
        = (::IData)(((0x18000000U == (0x18000000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_A1_AND4X0P5H7L_Y__DOT__Y)));
    vlSelfRef.__Vdfg_Regularize_16226 = ((::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv));
    vlSelfRef.__Vdfg_Regularize_16130 = ((::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3__DOT__Y 
        = (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y__DOT__OUT0)) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_6___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv) 
              | (::IData)(vlSelfRef.__Vdfg_Regularize_16250)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.__Vdfg_Regularize_16139) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y__DOT__OUT0))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       | ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__B0_inv)) 
                              | (::IData)(__Vdfg_Regularize_16207))) 
                          | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__B0_inv)) 
                             & (::IData)(__Vdfg_Regularize_16207)))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__Y) 
                    ^ (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_AN_OA211X0P5H7L_Y__DOT__Y)) 
                          & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y__DOT__Y))))));
    NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y) 
           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0_A1_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
              & ((::IData)(NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__Y) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_AN_OA211X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1__DOT__Y 
        = ((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y__DOT__Y) 
             & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_B1_OAI211X0P7H7L_Y__DOT__outA)) 
            | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
              | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
                     | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y))) 
                 | ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_A1_XNOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16131)) 
                    ^ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_11___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y) 
                       ^ (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y)))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y) 
           & ((~ (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_A0_OA211X0P5H7L_Y__DOT__Y) 
                 | (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y))));
    __Vdfg_Regularize_16147 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__B0_inv) 
                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax) 
                                  & (::IData)(NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__A1_inv)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b28__05d_reg_p__DOT__I0__DOT__out) 
           | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A2_AOI21X0P5H7L_Y__DOT__OUT0));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Ax 
        = (::IData)(((0x30000000U == (0x30000000U & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                     & (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A2_AOI21X0P5H7L_Y__DOT__OUT0)));
    __Vdfg_Regularize_16194 = (::IData)(((0x60000000U 
                                          == (0x60000000U 
                                              & vlSelfRef.__VprimaryPorts.io_ifu_addr)) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_6___05FOAI211X0P7H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                     & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_1__DOT__Y)) 
                        & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                           | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                       >> 6U) | (::IData)(vlSelfRef.__Vdfg_Regularize_16206))) 
                                  | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y) 
                                         | (::IData)(vlSelfRef.__Vdfg_Regularize_16206))) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_6___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                    | (VNPC_standalone__ConstPool__CONSARRAY_3
                       [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_38___05Freg_p__DOT__I0__DOT__out) 
                          << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x0000001aU)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p__DOT__I0__DOT__out)))] 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_8__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outB)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__A1_inv))) 
                      ^ (::IData)(NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__Y)) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv))) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0) 
                        | (::IData)(NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y))) 
                    | ((::IData)(NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__A0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__B0_inv)) 
                 ^ (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__A0_inv) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_OAO211X0P5H7L_Y__DOT__Y) 
                          & (::IData)(NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_8___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & ((~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
                                | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_B_XOR2X0P5H7L_Y__DOT__Y)))) 
                         & ((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                 & (vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    >> 8U)) | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C__DOT__Y)))) 
                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1__DOT__Y)))) 
                 | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                      & VNPC_standalone__ConstPool__CONSARRAY_3
                      [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_40___05Freg_p__DOT__I0__DOT__out) 
                         << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                          >> 0x0000001aU)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p__DOT__I0__DOT__out)))]) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_1__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_A1_XNOR3X0P5H7L_Y__DOT__Y)) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1__DOT__Y 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                     | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B0_OAI221X0P5H7L_Y_A0_AND2X0P5H7L_Y__DOT__Y)) 
                         & (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__OUT0)) 
                        | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B0_OAI221X0P5H7L_Y_A0_AND2X0P5H7L_Y__DOT__Y)) 
                           & (::IData)(__Vdfg_Regularize_16142))))) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_A1_XNOR3X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y__DOT__Y 
        = ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y) 
           | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y)) 
               & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
              | ((~ (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__Y)) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_A0_OA211X0P5H7L_Y__DOT__Y)) 
                    & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv)))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B__DOT__Z 
        = (1U & (~ ((~ (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__Y)) 
                    | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y))));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                     & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_B_OAI21BX0P5H7L_Y_B0N_AOA211X0P5H7L_Y__DOT__Y)) 
                            & ((~ (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y__DOT__Y)) 
                               & (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__Y)))) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0_A1_INVX0P5H7L_Y__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_AOA211X0P5H7L_Y__DOT__Y))));
    __Vdfg_Regularize_16150 = (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A0N_Y_AOAI211X0P5H7L_B0_Y_OAI22X0P5H7L_B1__DOT__Y) 
                                & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_AOI21X0P5H7L_B0_A1_INVX0P5H7L_Y__DOT__Y)) 
                               | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_OAOI211X1P4H7L_Y_C0_INVX0P5H7L_Y__DOT__Y)) 
                                  & (::IData)(__Vdfg_Regularize_16147)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_18___05FAND4X0P5H7L_C__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_18___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Z 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b29__05d_reg_p__DOT__I0__DOT__out) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y))) 
                    | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Ax))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b30__05d_reg_p__DOT__I0__DOT__out) 
                     | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Ax))) 
                 | (::IData)(__Vdfg_Regularize_16194)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_A1N_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(__Vdfg_Regularize_16194)) 
                    ^ (::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b31__05d_reg_p__DOT__I0__DOT__out))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
                 | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p__DOT__I0__DOT__out)) 
                          & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                         | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                 >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                       & ((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA) 
                                  & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outB))) 
                              & ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                      >> 7U) | (::IData)(vlSelfRef.__Vdfg_Regularize_16148))) 
                                 | (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16148)) 
                                     & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv))))) 
                          & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y__DOT__Y)))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y)) 
            & (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
           | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y__DOT__Y) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA)) 
              | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16252)) 
                 & (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__B0_inv))));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [((4U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__A0_inv)) 
                                      << 2U)) | ((2U 
                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))])));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__Y 
        = (((::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__C0_inv) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__A0_inv) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1__DOT__Y)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                        | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    >> 0x0000000bU) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv) 
                    & (((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                        & VNPC_standalone__ConstPool__CONSARRAY_3
                        [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_43___05Freg_p__DOT__I0__DOT__out) 
                           << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                            >> 0x0000001aU)) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p__DOT__I0__DOT__out)))]) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y__DOT__Y)) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
                       & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2__DOT__Y 
        = (1U & (~ ((~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                            & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y__DOT__Y)))) 
                        | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y__DOT__Y)))) 
                    | (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                             & (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                                 ^ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                ^ ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__OUT0) 
                                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
                                      & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B0_OAI221X0P5H7L_Y_A0_AND2X0P5H7L_Y__DOT__Y)))))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B__DOT__Z) 
                    ^ (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0_A1_INVX0P5H7L_Y__DOT__Y)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_B_OAI21BX0P5H7L_Y_B0N_AOA211X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                    ^ (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_B_OAI21BX0P5H7L_Y_B0N_AOA211X0P5H7L_Y__DOT__Y)) 
                          & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0_A1_INVX0P5H7L_Y__DOT__Y)) 
                             | (::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B__DOT__Z)))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_B0_NAND2X0P5H7L_Y_B_XNOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
                    ^ ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0__DOT__Y) 
                       ^ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y)))));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y)) 
           & ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0__DOT__Y) 
              | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16131)) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y) 
                    & ((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x0000000fU)) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv))))));
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16181) 
           & (((~ (::IData)(__Vdfg_Regularize_16150)) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y)) 
              | (::IData)(vlSelfRef.__Vdfg_Regularize_16173)));
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(__Vdfg_Regularize_16150)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y__DOT__Y)))));
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv 
        = (1U & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16173)) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y)) 
                    | (::IData)(__Vdfg_Regularize_16150))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_18___05FAND4X0P5H7L_C__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_9___05FAOAI211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
           | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p__DOT__I0__DOT__out)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_9___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                   | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_9___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
              | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                 & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__Y)) 
                    & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_OAO211X0P5H7L_Y__DOT__Y_row1) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                          | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y__DOT__Y) 
                              & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0))) 
                             | ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                 >> 9U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)))))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__Y)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                        | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    >> 0x0000000aU) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                 | (VNPC_standalone__ConstPool__CONSARRAY_3
                    [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p__DOT__I0__DOT__out) 
                       << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                        >> 0x0000001aU)) 
                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_10___05Freg_p__DOT__I0__DOT__out)))] 
                    & (::IData)(vlSelfRef.__Vdfg_Regularize_16127))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y__DOT__Y 
        = ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2__DOT__Y)) 
            & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                  | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                       >> 0x0000000cU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                     | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
           | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                & VNPC_standalone__ConstPool__CONSARRAY_3
                [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p__DOT__I0__DOT__out) 
                   << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                    >> 0x0000001aU)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_12___05Freg_p__DOT__I0__DOT__out)))]) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y)) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2__DOT__Y 
        = ((((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
             ^ (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                   & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax)))) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
              & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y)) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y) 
                    | (::IData)(vlSelfRef.__Vdfg_Regularize_16140)))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y__DOT__Y)) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
                       & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                     & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y__DOT__Y)) 
                        & ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                >> 0x0000000eU) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                           | (::IData)(vlSelfRef.__Vdfg_Regularize_16145))))) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_OAOI211X1P4H7L_Y_C0_INVX0P5H7L_Y__DOT__Y) 
                           | (::IData)(__Vdfg_Regularize_16147))) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_OAOI211X1P4H7L_Y_C0_INVX0P5H7L_Y__DOT__Y) 
                          & (::IData)(__Vdfg_Regularize_16147))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_B0_NAND2X0P5H7L_Y_B_XNOR3X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y_B0_OAI32X0P5H7L_Y_B1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
           | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y) 
               & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                     | (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y)))) 
              | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv) 
                 & ((~ (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__A1_inv)))));
    vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                    ^ (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y))));
    NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_AN_AO211X0P5H7L_Y__DOT__Y) 
                     & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y) 
                            & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A2_OAI211X0P7H7L_Y_A0_OA21X0P5H7L_A0__DOT__Y))) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A1_AO211X0P5H7L_Y__DOT__Y))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOA211X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(__Vdfg_Regularize_16150)) 
                  & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__Y)) 
                 | ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                        | ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_B0_NAND2X0P5H7L_Y_B_XNOR3X0P5H7L_Y__DOT__Y))) 
                           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y))))) 
                    | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__Y) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y__DOT__Y)))));
    __Vdfg_Regularize_16267 = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A1_inv) 
                               | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv));
    __Vdfg_Regularize_16134 = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A1_AOI211X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y) 
                                & (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__B0_inv) 
                                    & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv)) 
                                   | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_A1_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_A_OR2X0P5H7L_Y__DOT__Y)) 
                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__B0_inv) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A1_inv))))) 
                               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_AND2X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_20___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_20___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2__DOT__Y)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                        | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    >> 0x0000000dU) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv) 
                    & (((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                        & VNPC_standalone__ConstPool__CONSARRAY_3
                        [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_45___05Freg_p__DOT__I0__DOT__out) 
                           << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                            >> 0x0000001aU)) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p__DOT__I0__DOT__out)))]) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
           | ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                     | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                          >> 0x0000000eU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
              | (VNPC_standalone__ConstPool__CONSARRAY_3
                 [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p__DOT__I0__DOT__out) 
                    << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                     >> 0x0000001aU)) 
                              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p__DOT__I0__DOT__out)))] 
                 & (::IData)(vlSelfRef.__Vdfg_Regularize_16127))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y__DOT__Y)) 
           | (((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y) 
                      & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y)))) 
               & ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y))) 
              | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y__DOT__Y) 
                 & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A0_inv) 
                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y_A1_AND2X0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_XOR2X0P5H7L_Y__DOT__Y) 
                         & (((~ (::IData)(__Vdfg_Regularize_16150)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0_Y_OA211X0P5H7L_B0__DOT__Y)) 
                            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y)))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y)) 
                          & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                             | (::IData)(vlSelfRef.__Vdfg_Regularize_16225)))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y) 
                    ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y__DOT__Y))));
    __Vdfg_Regularize_16215 = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16217)) 
                               & ((::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y) 
                                  | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y__DOT__Y 
        = ((VNPC_standalone__ConstPool__CONSARRAY_3
            [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p__DOT__I0__DOT__out) 
               << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                >> 0x0000001aU)) | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_15___05Freg_p__DOT__I0__DOT__out)))] 
            & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)) 
           | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y__DOT__Y) 
               | (::IData)(vlSelfRef.__Vdfg_Regularize_16189)) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                    | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                         >> 0x0000000fU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                          & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_Y__DOT__Y)) 
                             & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y_B0_OAI32X0P5H7L_Y_B1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))));
    NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y__DOT__Y 
        = ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__B0_inv) 
               & (::IData)(__Vdfg_Regularize_16267))) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_A1_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_A_OR2X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__B0_bar) 
           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A2_NOR2X0P5H7L_Y_A_INVX0P5H7L_Y__DOT__Y)) 
              | (~ (::IData)(__Vdfg_Regularize_16134))));
    __Vdfg_Regularize_16260 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                     | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                         & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y)) 
                                        | ((::IData)(__Vdfg_Regularize_16134) 
                                           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A2_NOR2X0P5H7L_Y_A_INVX0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_20___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
           | ((VNPC_standalone__ConstPool__CONSARRAY_3
               [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p__DOT__I0__DOT__out) 
                  << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                   >> 0x0000001aU)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p__DOT__I0__DOT__out)))] 
               & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)) 
              | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1__DOT__Y) 
                  | (::IData)(vlSelfRef.__Vdfg_Regularize_16189)) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1) 
                       | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                            >> 0x00000011U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                             & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y))))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y__DOT__Y 
        = ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y__DOT__Y)) 
            & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                  | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                       >> 0x00000010U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                     | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
           | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                & VNPC_standalone__ConstPool__CONSARRAY_3
                [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_48___05Freg_p__DOT__I0__DOT__out) 
                   << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                    >> 0x0000001aU)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p__DOT__I0__DOT__out)))]) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6__DOT__Y 
        = (1U & (~ (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y__DOT__Y) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3__DOT__Y 
        = (1U & (((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                      & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y__DOT__Y)))) 
                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                     & (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16214)))) 
                 & (((~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16177)) 
                         & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_A1_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_A_OR2X0P5H7L_Y__DOT__Y))) 
                     ^ ((~ (::IData)(__Vdfg_Regularize_16267)) 
                        | (::IData)(vlSelfRef.__Vdfg_Regularize_16137))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(__Vdfg_Regularize_16215)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0))) 
                    | ((~ (::IData)(__Vdfg_Regularize_16215)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0)))));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_B_OAI31X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__Y) 
                    & (::IData)(__Vdfg_Regularize_16215))));
    NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y) 
                       & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__Y)))));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y 
        = ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16172)) 
           & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y)) 
              & (::IData)(__Vdfg_Regularize_16260)));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
           | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_50___05Freg_p__DOT__I0__DOT__out)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                   | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
              | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3__DOT__Y)) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                       | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                            >> 0x00000012U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y)) 
                                & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)))))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ ((~ (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_B0_OAI22X0P5H7L_Y_A1_NOR3X0P5H7L_Y__DOT__Y)) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y__DOT__Y)))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       | ((~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y__DOT__Y) 
                              | (::IData)(vlSelfRef.__Vdfg_Regularize_16258))) 
                          | ((::IData)(vlSelfRef.__Vdfg_Regularize_16258) 
                             & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y__DOT__Y)))))));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                 ^ (~ ((::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_B_OAI31X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y) 
                       & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__outA))))));
    __Vdfg_Regularize_16190 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                                  & ((::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_B_OAI31X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y) 
                                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_AO211X0P5H7L_Y__DOT__Y))));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y)) 
           | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z__DOT__Ax) 
                    | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z_B_NOR2X0P5H7L_Y__DOT__Y) 
                           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A0_inv)) 
                              & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A1_inv))))) 
                       & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y) 
                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y) 
                             | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y)))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_23___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_23___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
            & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_OAO211X0P5H7L_Y__DOT__Y_row1) 
                  | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                      & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_B_XOR2X0P5H7L_Y__DOT__Y)) 
                     | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                          >> 0x00000013U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2)))))) 
           | (VNPC_standalone__ConstPool__CONSARRAY_3
              [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p__DOT__I0__DOT__out) 
                 << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                  >> 0x0000001aU)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p__DOT__I0__DOT__out)))] 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [(((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y) 
                                << 2U) | ((2U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                                 << 1U)) 
                                          | (1U & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))])));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                     & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y)) 
                        & (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                >> 0x00000014U)) & 
                            (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                           | (::IData)(vlSelfRef.__Vdfg_Regularize_16145)))) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv) 
                       & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A2_NOR2X0P5H7L_Y_A_INVX0P5H7L_Y__DOT__Y)) 
                           | (::IData)(__Vdfg_Regularize_16134)) 
                          & ((~ (::IData)(__Vdfg_Regularize_16134)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A2_NOR2X0P5H7L_Y_A_INVX0P5H7L_Y__DOT__Y)))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(__Vdfg_Regularize_16190)) 
                 ^ (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y)))));
    __Vdfg_Regularize_16224 = ((~ ((::IData)(__Vdfg_Regularize_16190) 
                                   & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax))) 
                               & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_A_AND2X0P5H7L_Y__DOT__Y)) 
            & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A0_inv) 
              & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_A_AND2X0P5H7L_Y__DOT__Y)) 
                 & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A1_inv))));
    __Vdfg_Regularize_16255 = ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                               | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_C0_NAND2X0P5H7L_Y_B_NAND3BX2H7L_Y__DOT__Y 
        = (1U & (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16200)) 
                    & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_23___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                     & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1__DOT__Y)) 
                        & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                           | ((~ ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                       >> 0x00000014U) 
                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                                  | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))) 
                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))))) 
                    | (VNPC_standalone__ConstPool__CONSARRAY_3
                       [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p__DOT__I0__DOT__out) 
                          << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x0000001aU)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_20___05Freg_p__DOT__I0__DOT__out)))] 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2__DOT__Y 
        = (((::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__Y) 
            & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__Y)) 
           | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y) 
               & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__Y)) 
              | (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_A_OAI21X0P5H7L_Y_A0_AOI211X0P5H7L_Y__DOT__outA)) 
                 & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((~ ((~ (::IData)(__Vdfg_Regularize_16224)) 
                         & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y))) 
                 ^ (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16171)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Ax)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y 
        = (1U ^ ((::IData)(__Vdfg_Regularize_16224) 
                 ^ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y)));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_16171) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Ax) 
              | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y) 
                  & (::IData)(__Vdfg_Regularize_16224)) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16219))));
    NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__C0_inv 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y__DOT__outA1) 
                        | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__Y)))) 
                 | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y__DOT__outA1))));
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Z) 
           & (::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_C0_NAND2X0P5H7L_Y_B_NAND3BX2H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__Y)) 
            & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Z) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_B_AND2X0P5H7L_Y__DOT__Y))) 
           | ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_C0_NAND2X0P5H7L_Y_B_NAND3BX2H7L_Y__DOT__Y) 
              & ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_B_NOR2BX1H7L_AN__DOT__Z) 
                 & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_25___05FAND3X0P5H7L_B__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_25___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
           | ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                     | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                          >> 0x00000015U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
              | (VNPC_standalone__ConstPool__CONSARRAY_3
                 [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_53___05Freg_p__DOT__I0__DOT__out) 
                    << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                     >> 0x0000001aU)) 
                              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p__DOT__I0__DOT__out)))] 
                 & (::IData)(vlSelfRef.__Vdfg_Regularize_16127))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y__DOT__Y 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                     | ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y))) 
                        | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_B0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y))))) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                    & ((~ ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A2_OAI21X0P5H7L_Y__DOT__outA))) 
                       & ((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A2_OAI21X0P5H7L_Y__DOT__outA))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_A1_AND2X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__C0_inv 
        = (1U & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                     & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_C0_AOI21X0P5H7L_Y_B0_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y)))) 
                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__A0_inv 
        = (1U ^ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__A0_inv) 
                 ^ (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y)));
    __Vdfg_Regularize_16223 = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__A0_inv)) 
                                | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y)) 
                               & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y));
    NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_B_AND2X0P5H7L_Y__DOT__Y))));
    NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0 
        = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
           & (::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_26___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_26___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_25___05FAND3X0P5H7L_B__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
           | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_55___05Freg_p__DOT__I0__DOT__out)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                   | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                           >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
              | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                  | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y__DOT__Y)) 
                 & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                       | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                            >> 0x00000017U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                          | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                             & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y)) 
                                & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)))))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__Y 
        = (((~ (::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_OAI21X0P5H7L_B0_Y_AOI21X0P5H7L_B0__DOT__Y)) 
            & ((~ ((~ (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y) 
                        | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
                       & (::IData)(__Vdfg_Regularize_16260))) 
                   & (::IData)(vlSelfRef.__Vdfg_Regularize_16172))) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__C0_inv))) 
           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__C0_inv)));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [((4U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__A0_inv)) 
                                      << 2U)) | ((2U 
                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                                     << 1U)) 
                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_A_XNOR2X0P5H7L_Y__DOT__Y)))])));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__Y 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__A0_inv) 
            & ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__C0_inv) 
               & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))) 
           | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__C0_inv) 
              & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                    & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_B_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0) 
                       | (::IData)(vlSelfRef.__Vdfg_Regularize_16131))))));
    vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Z 
        = (1U & (~ (((~ (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                     & (::IData)(__Vdfg_Regularize_16223)) 
                    | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y)) 
                        & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv)) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__A0_inv) 
                          & ((~ (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0__DOT__Y)) 
                             & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__C0_inv)))))));
    __Vdfg_Regularize_16141 = ((~ ((::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y) 
                                   & (::IData)(__Vdfg_Regularize_16223))) 
                               & (::IData)(NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y_C0_AO211X0P5H7L_C0__DOT__Y));
    __Vdfg_Regularize_16176 = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AO211X0P5H7L_Y_C0_NOR2BX1H7L_Z__DOT__Ax)) 
                                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y_C0_NOR3X0P5H7L_Y__DOT__Y) 
                                           | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_26___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
           | ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                     | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                          >> 0x00000016U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_A1_AND2X0P5H7L_Y__DOT__Y)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
              | (VNPC_standalone__ConstPool__CONSARRAY_3
                 [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p__DOT__I0__DOT__out) 
                    << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                     >> 0x0000001aU)) 
                              | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p__DOT__I0__DOT__out)))] 
                 & (::IData)(vlSelfRef.__Vdfg_Regularize_16127))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_24___05FOAI211X0P7H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB) 
                 | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                     & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                            & (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_A_XNOR2X0P5H7L_Y__DOT__Y) 
                                | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv))) 
                               & ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                       >> 0x00000018U) 
                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                                  | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))))) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__Y)))) 
                    | (VNPC_standalone__ConstPool__CONSARRAY_3
                       [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p__DOT__I0__DOT__out) 
                          << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                           >> 0x0000001aU)) 
                                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p__DOT__I0__DOT__out)))] 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                        & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Z)) 
                           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y) 
                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y__DOT__OUT0) 
                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y)))))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                       | ((~ (::IData)(__Vdfg_Regularize_16255)) 
                          | ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                             & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y__DOT__Y)))))));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__A1_inv 
        = (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__Y) 
            & (::IData)(__Vdfg_Regularize_16141)) | 
           ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
            & (::IData)(vlSelfRef.__Vdfg_Regularize_16244)));
    __Vdfg_Regularize_16199 = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND3BX0P5H7L_AN__DOT__Ax) 
                               & (::IData)(__Vdfg_Regularize_16141));
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y) 
           & (::IData)(__Vdfg_Regularize_16176));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_28___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_28___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
            & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                  | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Z) 
                      & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0))) 
                     | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                          >> 0x00000019U) & (::IData)(vlSelfRef.__Vdfg_Regularize_16138)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y_C0_AOA211X0P5H7L_Y__DOT__Y_row2)))))) 
           | (VNPC_standalone__ConstPool__CONSARRAY_3
              [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p__DOT__I0__DOT__out) 
                 << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                  >> 0x0000001aU)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_25___05Freg_p__DOT__I0__DOT__out)))] 
              & (::IData)(vlSelfRef.__Vdfg_Regularize_16127)));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__A1_inv 
        = (1U & ((~ (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__A1_inv)) 
                 ^ (~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16174)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_NAND3BX0P5H7L_B__DOT__Ax)))));
    NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y 
        = (1U & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_NAND3BX0P5H7L_B__DOT__Ax) 
                     | (::IData)(vlSelfRef.__Vdfg_Regularize_16212))) 
                 | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16174)) 
                    & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16212)) 
                       & (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__A1_inv)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__A1_inv 
        = (1U & (~ ((~ ((::IData)(__Vdfg_Regularize_16141) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND3BX0P5H7L_AN__DOT__Ax))) 
                    | (::IData)(__Vdfg_Regularize_16199))));
    NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_B0_OR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 
        = (1U & (~ ((::IData)(vlSelfRef.__Vdfg_Regularize_16174) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_NAND3BX0P5H7L_B__DOT__Ax) 
                       & ((~ (::IData)(__Vdfg_Regularize_16199)) 
                          & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__Y))))));
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                 | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                    | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                              | (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv)))) 
                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                          & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_28___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [((4U & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__A1_inv)) 
                                      << 2U)) | ((2U 
                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                                                     << 1U)) 
                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y)))])));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y)) 
            & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__B0_inv)) 
           | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
               & ((~ ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
                      & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA))) 
                  & ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA)))) 
              | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__A1_inv) 
                 & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__B0_inv))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y) 
                        | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y) 
                           | (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y)))) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__Y_row2))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                       | (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__A1_inv))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | (::IData)(vlSelfRef.__Vdfg_Regularize_16213)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y)) 
                  & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__B0_inv)) 
                 | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv) 
                        | ((::IData)(NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_A1_AOI21X0P5H7L_Y__DOT__OUT0) 
                           | ((::IData)(__Vdfg_Regularize_16255) 
                              & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16200)) 
                                 & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_A1_NAND2BX0P5H7L_Y_B_OR2X0P5H7L_Y__DOT__Y)))))) 
                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__A1_inv) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__B0_inv)))));
    vlSelfRef.__Vdfg_Regularize_16191 = (1U & ((~ (
                                                   (~ (::IData)(vlSelfRef.__Vdfg_Regularize_16212)) 
                                                   | (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_B0_OR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0))) 
                                               | (::IData)(NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_OAOI211X0P5H7L_A1__DOT__Y)));
    NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A0_inv 
        = (1U & (~ (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16212)) 
                     & (::IData)(NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_B0_OR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0)) 
                    | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
           & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_30___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_30___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_27___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                  & ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                         & (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y) 
                             | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv))) 
                            & ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                    >> 0x0000001bU) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_16130))))) 
                     & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__Y)))) 
                 | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                      & VNPC_standalone__ConstPool__CONSARRAY_3
                      [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p__DOT__I0__DOT__out) 
                         << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                          >> 0x0000001aU)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p__DOT__I0__DOT__out)))]) 
                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_26___05FAOAI211X0P5H7L_Y__DOT__Y 
        = (1U & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1) 
                 | (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_58___05Freg_p__DOT__I0__DOT__out)) 
                          & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_26___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                         | (((~ (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                 >> 0x0000001bU)) & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_26___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                            | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                       & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                           | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__Y)) 
                          & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                             | ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0) 
                                    | (::IData)(vlSelfRef.__Vdfg_Regularize_16213))) 
                                | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                     >> 0x0000001aU) 
                                    & (::IData)(vlSelfRef.__Vdfg_Regularize_16138)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y_C0_AOA211X0P5H7L_Y__DOT__Y_row2)))))))));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1__DOT__Y 
        = (1U & (~ (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                     | (::IData)(vlSelfRef.__Vdfg_Regularize_16191)) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                       | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv)) 
                          | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y__DOT__Y 
        = (1U & (~ (::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                             [((4U & ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                        | (::IData)(vlSelfRef.__Vdfg_Regularize_16191)) 
                                       & ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                               >> 0x0000001cU) 
                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                                          | (::IData)(vlSelfRef.__Vdfg_Regularize_16145))) 
                                      << 2U)) | ((2U 
                                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__A1_inv)) 
                                                        ^ (::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y))))))])));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y__DOT__outA 
        = ((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
           | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A1_inv));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_30___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y__DOT__Y 
        = ((((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
             | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y__DOT__Y)) 
            & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2) 
               | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1) 
                  | (((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                       >> 0x0000001cU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16128)) 
                     | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv) 
                        & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv))))))) 
           | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                & VNPC_standalone__ConstPool__CONSARRAY_3
                [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_60___05Freg_p__DOT__I0__DOT__out) 
                   << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                    >> 0x0000001aU)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_28___05Freg_p__DOT__I0__DOT__out)))]) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)));
    vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Z) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar))) 
                    & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                       | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                          | (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y__DOT__outA)))))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y__DOT__Y 
        = (((~ (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y__DOT__outA)) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y)) 
                & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y))) 
            & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_A1N_AO211X0P5H7L_Y__DOT__OUT0) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA))) 
           | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
              & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                  | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                     | (::IData)(NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0))) 
                 & (((~ (::IData)(NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_Y_AOA211X1P4H7L_B0__DOT__Y)) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                    | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__A1_inv) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv))))));
    NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__A0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y__DOT__outA) 
           & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
              | ((~ ((vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                      >> 0x0000001dU) | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y))) 
                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_29___05FOAI21X0P5H7L_Y__DOT__Y 
        = (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
            & (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y__DOT__Y)) 
               & ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y) 
                  | ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y_C0_AOA211X0P5H7L_Y__DOT__Y_row2) 
                     | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Z) 
                         & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0))) 
                        | ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                            >> 0x0000001dU) & (::IData)(vlSelfRef.__Vdfg_Regularize_16138))))))) 
           | ((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                & VNPC_standalone__ConstPool__CONSARRAY_3
                [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p__DOT__I0__DOT__out) 
                   << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                    >> 0x0000001aU)) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p__DOT__I0__DOT__out)))]) 
               | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y)) 
              & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)));
    vlSelfRef.__Vdfg_Regularize_16237 = ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y)) 
                                         & ((::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv)));
    vlSelfRef.__Vdfg_Regularize_16227 = ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                                             & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__A0_inv))) 
                                         & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__Y_row2) 
                                            | (((::IData)(NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                                                & (~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y))) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_33___05FAND4X0P5H7L_C__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_33___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y__DOT__Y 
        = (1U & (((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                  & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_A1N_XNOR2X0P5H7L_Y__DOT__Y)) 
                 | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)) 
                    & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y) 
                           & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                              & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA)))) 
                       & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                          | (::IData)(vlSelfRef.__Vdfg_Regularize_16237))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y) 
           & ((~ ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y) 
                  & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA) 
                     & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__C0_inv)))) 
              & ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__C0_inv) 
                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16237))));
    vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                        | (::IData)(vlSelfRef.__Vdfg_Regularize_16227))) 
                    | ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                       & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv)) 
                        | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                            & ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_C0_OR2X0P5H7L_Y_B_AOI211X0P5H7L_Y__DOT__outA) 
                               | (::IData)(vlSelfRef.__Vdfg_Regularize_16131))) 
                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_B1_OAI211X0P7H7L_Y__DOT__outA) 
                              & (::IData)(vlSelfRef.__Vdfg_Regularize_16227))))) 
                    | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y) 
                        ^ (~ (::IData)(__Vdfg_Regularize_16176))) 
                       & (::IData)(vlSelfRef.__Vdfg_Regularize_16144)))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_33___05FAND4X0P5H7L_C__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y__DOT__Y 
        = (1U & (~ ((~ (VNPC_standalone__ConstPool__CONSARRAY_3
                        [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_63___05Freg_p__DOT__I0__DOT__out) 
                           << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                            >> 0x0000001aU)) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p__DOT__I0__DOT__out)))] 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outA))) 
                    & (((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv) 
                        & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                       | (((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A1N_OA31X0P5H7L_Y__DOT__Y)) 
                           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv)) 
                          | (((~ ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0)) 
                                  & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA)) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_A1N_XNOR2X0P5H7L_Y__DOT__Y)))) 
                              & ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                      >> 0x0000001fU) 
                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                                 | (::IData)(vlSelfRef.__Vdfg_Regularize_16226))) 
                             | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)))))));
    vlSelfRef.__VprimaryPorts.npc = (((((((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y__DOT__Y) 
                                            << 3U) 
                                           | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y__DOT__Y) 
                                              << 2U)) 
                                          | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y__DOT__Y) 
                                              << 1U) 
                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1__DOT__Y))) 
                                         << 0x0000000cU) 
                                        | (((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y__DOT__Y) 
                                              << 3U) 
                                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2__DOT__Y) 
                                                << 2U)) 
                                            | (((::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                                                          [
                                                          (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Z) 
                                                            << 2U) 
                                                           | ((2U 
                                                               & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                                                                  << 1U)) 
                                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Z)))]) 
                                                << 1U) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1__DOT__Y))) 
                                           << 8U)) 
                                       | ((((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3__DOT__Y) 
                                              << 3U) 
                                             | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4__DOT__Y) 
                                                << 2U)) 
                                            | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5__DOT__Y) 
                                                << 1U) 
                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2__DOT__Y))) 
                                           << 4U) | 
                                          (((((::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                                                        [
                                                        (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_B_XOR2X0P5H7L_Y__DOT__Y) 
                                                          << 2U) 
                                                         | ((2U 
                                                             & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                                                                << 1U)) 
                                                            | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y__DOT__Y)))]) 
                                              << 1U) 
                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6__DOT__Y)) 
                                            << 2U) 
                                           | (((::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                                                         [
                                                         (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y) 
                                                           << 2U) 
                                                          | ((2U 
                                                              & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                                                                 << 1U)) 
                                                             | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y__DOT__Y)))]) 
                                               << 1U) 
                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y) 
                                                 | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y__DOT__Y)))))) 
                                      << 0x00000010U) 
                                     | (((((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7__DOT__Y) 
                                             << 3U) 
                                            | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1__DOT__Y) 
                                               << 2U)) 
                                           | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y__DOT__Y) 
                                               << 1U) 
                                              | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2__DOT__Y))) 
                                          << 0x0000000cU) 
                                         | (((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_1__DOT__Y) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3__DOT__Y) 
                                                 << 2U)) 
                                             | (((::IData)(VNPC_standalone__ConstPool__CONSARRAY_3
                                                           [
                                                           (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y__DOT__Y) 
                                                             << 2U) 
                                                            | ((2U 
                                                                & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                                                                   << 1U)) 
                                                               | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y__DOT__Y)))]) 
                                                 << 1U) 
                                                | VNPC_standalone__ConstPool__CONSARRAY_3
                                                [(((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_B_XOR2X0P5H7L_Y__DOT__Y) 
                                                   << 2U) 
                                                  | ((2U 
                                                      & ((~ (::IData)(vlSelfRef.__Vdfg_Regularize_16250)) 
                                                         << 1U)) 
                                                     | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y__DOT__Y)))])) 
                                            << 8U)) 
                                        | ((((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_8__DOT__Y) 
                                               << 3U) 
                                              | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3__DOT__Y) 
                                                 << 2U)) 
                                             | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4__DOT__Y) 
                                                 << 1U) 
                                                | (::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2__DOT__Y))) 
                                            << 4U) 
                                           | ((((::IData)(vlSelfRef.NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4__DOT__Y) 
                                                << 3U) 
                                               | ((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3__DOT__Y) 
                                                  << 2U)) 
                                              | (((::IData)(vlSelfRef.NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4__DOT__Y) 
                                                  << 1U) 
                                                 | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_ifu_addr__05b0__05d_reg_p__DOT__I0__DOT__out) 
                                                    & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar)))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y__DOT__Y 
        = (1U & (((((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_B_NAND4BX0P5H7L_Y_D_NOR2BX1H7L_Z__DOT__Z) 
                    & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y__DOT__Y)) 
                   | ((::IData)(vlSelfRef.NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y) 
                      & VNPC_standalone__ConstPool__CONSARRAY_3
                      [(((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_62___05Freg_p__DOT__I0__DOT__out) 
                         << 2U) | ((2U & (vlSelfRef.__VprimaryPorts.io_ifu_rdata 
                                          >> 0x0000001aU)) 
                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_30___05Freg_p__DOT__I0__DOT__out)))])) 
                  & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y)) 
                 | ((~ ((((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0) 
                          | ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                             & (::IData)(vlSelfRef.NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y))) 
                         & ((~ ((vlSelfRef.__VprimaryPorts.io_lsu_rdata 
                                 >> 0x0000001eU) | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y))) 
                            | (::IData)(vlSelfRef.__Vdfg_Regularize_16226))) 
                        | (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y))) 
                    & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1)) 
                       | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y__DOT__Y)))));
    vlSelfRef.__VprimaryPorts.io_lsu_addr = (((((((
                                                   (2U 
                                                    & ((~ 
                                                        ((~ 
                                                          ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv)) 
                                                           & (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A1N_OA31X0P5H7L_Y__DOT__Y))) 
                                                         & (::IData)(NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__Y))) 
                                                       << 1U)) 
                                                   | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y__DOT__Y)) 
                                                  << 6U) 
                                                 | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y__DOT__Y) 
                                                     << 5U) 
                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y__DOT__Y) 
                                                       << 4U))) 
                                                | ((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__Y) 
                                                     << 3U) 
                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__Y) 
                                                       << 2U)) 
                                                   | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1__DOT__Y) 
                                                       << 1U) 
                                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__Y)))) 
                                               << 0x00000018U) 
                                              | ((((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y__DOT__Y) 
                                                     << 3U) 
                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__Y) 
                                                       << 2U)) 
                                                   | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2__DOT__Y) 
                                                       << 1U) 
                                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1__DOT__Y))) 
                                                  << 0x00000014U) 
                                                 | (((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1__DOT__Y) 
                                                       << 3U) 
                                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3__DOT__Y) 
                                                         << 2U)) 
                                                     | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1__DOT__Y) 
                                                         << 1U) 
                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y__DOT__Y))) 
                                                    << 0x00000010U))) 
                                             | (((((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y__DOT__Y) 
                                                     << 3U) 
                                                    | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y__DOT__Y) 
                                                       << 2U)) 
                                                   | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2__DOT__Y) 
                                                       << 1U) 
                                                      | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2__DOT__Y))) 
                                                  << 0x0000000cU) 
                                                 | (((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1__DOT__Y) 
                                                       << 3U) 
                                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__Y) 
                                                         << 2U)) 
                                                     | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__Y) 
                                                         << 1U) 
                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1__DOT__Y))) 
                                                    << 8U)) 
                                                | ((((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y__DOT__Y) 
                                                       << 3U) 
                                                      | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_1__DOT__Y) 
                                                         << 2U)) 
                                                     | (((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y__DOT__Y) 
                                                         << 1U) 
                                                        | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y__DOT__Y))) 
                                                    << 4U) 
                                                   | ((((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y__DOT__Y) 
                                                        << 3U) 
                                                       | ((::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y__DOT__Y) 
                                                          << 2U)) 
                                                      | ((2U 
                                                          & ((~ (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv)) 
                                                             << 1U)) 
                                                         | (::IData)(vlSelfRef.NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv))))));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_35___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_35___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_35___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_38___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_38___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_38___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_40___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_40___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_40___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_43___05FAND4X0P5H7L_C__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_43___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_43___05FAND4X0P5H7L_C__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_45___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_45___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_45___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_48___05FAND4X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_48___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_48___05FAND4X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_50___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_50___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_50___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_53___05FAND4X0P5H7L_B__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_53___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_53___05FAND4X0P5H7L_B__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_55___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_55___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_55___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_58___05FAND4X0P5H7L_B__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_58___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_58___05FAND4X0P5H7L_B__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_60___05FAND3X0P5H7L_A__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_60___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_60___05FAND3X0P5H7L_A__DOT__Y));
    vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_62___05Freg_p_D_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y 
        = ((::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_62___05Freg_p__DOT__I0__DOT__out) 
           & (::IData)(vlSelfRef.NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0));
}

bool VNPC_standalone___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VNPC_standalone___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 2> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(VNPC_standalone___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( clock)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( reset)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( io_ifu_respValid)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( io_ifu_rdata)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @( io_lsu_respValid)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @( io_lsu_rdata)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @( dbg_raddr)\n");
    }
    if ((1U & (::IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool VNPC_standalone___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VNPC_standalone___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 2> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(VNPC_standalone___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[9]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[8]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[7]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[6]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[5]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[4]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[3]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 7U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 7 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[31]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 8U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 8 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[30]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 9U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 9 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[2]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000aU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 10 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[29]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000bU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 11 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[28]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000cU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 12 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[27]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000dU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 13 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[26]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000eU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 14 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[25]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000000fU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 15 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[24]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000010U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 16 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[23]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000011U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 17 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[22]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000012U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 18 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[21]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000013U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 19 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[20]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000014U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 20 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[1]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000015U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 21 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[19]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000016U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 22 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[18]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000017U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 23 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[17]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000018U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 24 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[16]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000019U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 25 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[15]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001aU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 26 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[14]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001bU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 27 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[13]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001cU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 28 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[12]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001dU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 29 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[11]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001eU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 30 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[10]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000001fU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 31 is active: @(posedge NPC_standalone.u_npc.u_regfile.rf[0]_0__reg_p.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000020U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 32 is active: @(posedge clock)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000021U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 33 is active: @(edge clock)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000022U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 34 is active: @(edge 1'h1)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000023U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 35 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000024U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 36 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_A_$_AND__A_Y_$_AND__B_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000025U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 37 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FY_B___024_ANDNOT___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000026U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 38 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FY_B___024_ANDNOT___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000027U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 39 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FY_B___024_ANDNOT___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000028U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 40 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FY_B___024_ANDNOT___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000029U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 41 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_A_$_AND__A_B_$_AND__A_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002aU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 42 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_A_$_AND__A_B_$_AND__A_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002bU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 43 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_A_$_AND__A_B_$_AND__A_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002cU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 44 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002dU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 45 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002eU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 46 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_Y_$_AND__B_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000002fU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 47 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_B_$_AND__B_Y_$_AND__A_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000030U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 48 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_B_$_AND__B_Y_$_AND__A_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000031U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 49 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_B_$_AND__B_Y_$_AND__A_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000032U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 50 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_B_$_AND__B_Y_$_AND__A_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000033U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 51 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_Y_$_AND__A_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000034U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 52 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_Y_$_AND__A_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000035U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 53 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_Y_$_AND__A_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000036U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 54 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_Y_$_AND__A_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000037U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 55 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000038U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 56 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x00000039U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 57 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003aU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 58 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003bU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 59 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_1_Y_$_AND__A_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003cU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 60 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_1_Y_$_AND__A_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003dU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 61 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_1_Y_$_AND__A_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003eU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 62 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND__A_B_$_AND__Y_A_$_AND__A_1_Y_$_AND__A_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 0x0000003fU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 63 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[1U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 65 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
    if ((1U & (::IData)((triggers[1U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 66 is active: @(edge NPC_standalone.wen_$_AND__A_Y_$_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E.NOTIFIER)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VNPC_standalone___024root___ctor_var_reset(VNPC_standalone___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNPC_standalone___024root___ctor_var_reset\n"); );
    VNPC_standalone__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__VprimaryPorts.clock = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5452235342940299466ull);
    vlSelf->__VprimaryPorts.reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->__VprimaryPorts.io_ifu_reqValid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18157627104814426733ull);
    vlSelf->__VprimaryPorts.io_ifu_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1802634758289536921ull);
    vlSelf->__VprimaryPorts.io_ifu_respValid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7310714466619318945ull);
    vlSelf->__VprimaryPorts.io_ifu_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11601556366948806032ull);
    vlSelf->__VprimaryPorts.io_lsu_reqValid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15485131927010755582ull);
    vlSelf->__VprimaryPorts.io_lsu_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2194510057136026689ull);
    vlSelf->__VprimaryPorts.io_lsu_size = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4507492042556443288ull);
    vlSelf->__VprimaryPorts.io_lsu_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13245590992469188215ull);
    vlSelf->__VprimaryPorts.io_lsu_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15618068091835916464ull);
    vlSelf->__VprimaryPorts.io_lsu_wmask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6861249430695408002ull);
    vlSelf->__VprimaryPorts.io_lsu_respValid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5055776828057490640ull);
    vlSelf->__VprimaryPorts.io_lsu_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10456566727791623413ull);
    vlSelf->__VprimaryPorts.dbg_raddr = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3464027489234601205ull);
    vlSelf->__VprimaryPorts.dbg_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8642705063052842340ull);
    vlSelf->__VprimaryPorts.pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4211327832146562899ull);
    vlSelf->__VprimaryPorts.npc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2449365538687681195ull);
    vlSelf->__VprimaryPorts.is_ebreak = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17481212467687349763ull);
    vlSelf->__VprimaryPorts.inst_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2881661861247159430ull);
    vlSelf->__VprimaryPorts.wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12409248811792671830ull);
    vlSelf->__VprimaryPorts.next_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10383377256973303270ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15063560607301317692ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9233886597825732409ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15545249304972603577ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13567453785921823624ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1404205030880434585ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15919512083837577322ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11393906420306007973ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18332237031837437215ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9795665014707119874ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10080854550420711893ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6150922133097676311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3178767761323093335ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16589454340994158298ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11438246022687187145ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5456723185152900050ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6302562265906688175ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8060068664924269732ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10687045351712622066ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15305678341221214911ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18256787160481418184ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6065143272288480511ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6119614658694822116ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11006099493124187903ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12539351369013708261ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4852127199307304009ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10994999032314541737ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3850038435675566925ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14733249037926819304ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2414144641942666831ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3875388511485669592ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9381751722732087556ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6705134936184186832ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17735403846831603940ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11356947120498087806ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9980135341539355628ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12844597705904346417ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9960521359960435040ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6064386960158671007ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4501664975978713157ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8439595360628017684ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17380890491309322134ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8392510173668862426ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15844949499237676732ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5073129344269866077ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16062909345029408444ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1445538227087556873ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4763882985866883485ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8586904567801359711ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17976338632699468501ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14202056931588225758ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17158267879008060662ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8431878425634737546ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1107510386995931711ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1021151705641330954ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11057033682628266605ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12472949888973729973ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7682514167757328530ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14082659398006975023ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9127961176275544802ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8437214780202717203ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16060265770120169501ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18161279595772709829ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13989387232542524195ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16947706033654141443ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 66488136062138699ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7867835295105714333ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11540131479933975022ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13031129843294989040ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12616267490204374279ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15869804321109587577ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8529788886927589443ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 649291734295763689ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15307980696506270666ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4897169431882808015ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2614145104098689471ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13150121462730769661ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2830898534999844618ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15456119836342221886ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8544986036517651217ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17624100398567001284ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12101124686289408560ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9493219521719406714ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9463098473702413987ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16937593825825623508ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 964112809097099828ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2652765891576243223ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7685199402723201234ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4152332609357024023ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14196727214692174962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6019438841036377650ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7804997343917211061ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17172294458801225507ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17009892545559180469ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15847668197732086130ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11171094508860956765ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10476254092361996795ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11708498368964237291ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6187680651357425570ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5336461583349771924ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4748302779657516747ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9057482018602956046ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3792094588093116507ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3432020170964823565ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7003065871668469012ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16692343380599778275ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17129193645191895541ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15132268600975698627ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9931139517408854545ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10789251535390903572ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11933453587081693250ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12790666639579363499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3198481002645280ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12499266260498285733ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2680775281558695708ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 590429983843976945ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3249783547437172999ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7176004254530326499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17260285311847381511ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15122484380245162054ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17182915228315748118ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17416167265709345401ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17858286932886604735ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7435293590704012947ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18307870146877469073ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11785456173029020834ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13558572002296873962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17460195769011313820ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6140163510362432089ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9272216559673740580ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2903250475884210024ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5917357672961456323ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2447382328534381168ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12640468080555373184ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1758283496228894920ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16542335773908359394ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1622902194753960726ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4411864053295209288ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5112392802329688207ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17977869760681274048ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4538974043854024210ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 177017218199227365ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4268580862142762526ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15336875373187133230ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18263300483242117603ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17445581774237282643ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1829463163095030331ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15014188042622519336ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9012132448766297932ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7482520081619722309ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7992873969859865380ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9615995357059439075ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2644488483041343778ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11655448215683298536ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7342425560248635492ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4313937460169596020ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3694616596366865655ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6958265484321187429ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12623715903966790830ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2727981105214766544ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16224085878463545626ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12083409931986676791ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4442297237111158698ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8067889724007326216ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5726971208558472870ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 554004948671538895ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7742528466052375678ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10781123707228587167ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1696290082385798674ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10681962444357776075ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16674129352587215172ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 298105209432961891ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7470439870974522738ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11298554061292760626ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5213135101505366508ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18004111730001785849ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2370261162245745888ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8189655895521527486ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6703703008590785575ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3946100891884009207ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18205498386289999620ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12576877664072906478ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15376448145793200584ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11014399913169336971ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10831264910921057125ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1028683772749918608ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6874147568985307380ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10020294347328704176ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11707312121033772428ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10245793384538942810ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4942890839617598238ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15726459741414105651ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8288184664023364219ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6815032273619275360ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7472263470286862552ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1350766034088526295ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13144988441622346224ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 486682932445565015ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13940926174016771560ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18082564134116526386ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10994007796570051439ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3966553330021717681ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8033826470075777626ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14557895847834341244ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9570213757385266375ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11984623433802077710ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2120687559400694815ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2124965518618991605ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5643608012048473251ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15169673196421085396ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8503866898596631409ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2550782760182776123ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6690050407028708079ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4419154093410562580ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11962319099586024395ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5775621145404768311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2879277754598931077ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8880010403305208166ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16678270930250351012ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10474622998106071510ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6870628608031498581ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13357967118959412737ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13647114641830439449ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8330601084119218901ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16245521481608901427ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14004589465849710200ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6023564763569433751ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7576491980021503888ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2341617161851498228ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18054340639934993585ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15244199697632661544ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5901375061363009257ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6316114062304853700ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4489112338313331947ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 71735121445744839ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3943973991234968931ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13654333146044008796ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16445692939202005621ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14345388659770065871ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10737895299263187852ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9368642782841660163ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1669762889659339038ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1215293532520105480ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9183503926153420356ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10177576100071667414ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6441109831678188437ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12423468727018807907ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8804758765593439372ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4757311746431907013ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 762013928526325106ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8104626314325570798ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1839580114266447548ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7916483255477630848ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11607018795937587204ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12600654034095362683ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8553860899949757347ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1209656736042103633ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15563327091439115673ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6267666900516129845ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1625454350814061127ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4451316791312065ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6518518135432836239ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3085136300025947994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12973279745167817353ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10771354457208899697ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4685196597578612607ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9988441463252339826ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 88084193715878005ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12457168248987724994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11633673273443360707ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7900468795460259311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8617738921637535629ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 737390565424805522ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2113252829360473099ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10164493704210915687ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8201647256642067892ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13562358871065959731ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3853817750189168604ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17723720536850243476ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18125611177211450355ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3524088192569399770ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 435303492359486700ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8073033920514301904ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5699007431176200036ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6762792640592157080ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12012171662120785968ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14711470924294765196ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11102448768523920845ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 247516599179123431ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17064751288637512734ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11075822928367343076ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5989525683348967303ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13329850928209644106ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17211879027605922848ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8095352441755531920ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 411465758647047126ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16149579603694667443ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4068329170436988091ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6039593980617539167ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9530973521083474374ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11312308740122204741ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3537701130935814362ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3438745283589044411ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9402986295082698040ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4440269517947202603ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17563342363550871367ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11260663716290392407ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8738713687999275460ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2264622060400655815ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6925609383687371401ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15092978329062499402ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4971415050043743833ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2634825752172080632ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 884144380766953813ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1240230733907237492ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8956300512365783651ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10744490724020287564ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10013813384745255876ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15235662644687304305ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10180535423733292985ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15326407515856443504ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18314987983723316494ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9210852787852259188ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5064866565555682990ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10048909711077857988ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14940224372412653993ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5565373652933159934ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11130255548126219021ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9571295427516020127ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4738884161437233321ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8625482030177912355ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5341820588080679777ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9580018038088860016ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1289127204866162274ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13339043502105730206ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17703281170659998469ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10141105131780351614ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12781569669595964920ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12830605441486473409ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17974856420660170545ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1407659546302982696ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17099287972190185404ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10862747764948696160ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12963449496187437346ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17299121750039244043ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15291013129521357126ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9029869567139756440ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12700313817894440160ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17948973053989817283ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16357728037398187966ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1375240887129963760ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5009269818463898889ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6988876686612971143ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12427271125808317146ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7046653518175479509ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13832203210269763692ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3314513120390665729ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15506196496598125526ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2644469955361833251ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6888621759269374506ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16918218423970893449ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8297322383137073058ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7900606956293309254ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4903615911550612293ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13756386014676766675ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6950870459982453286ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 796481279266234746ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7004837670664384564ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3699439780422200695ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8968188914713525008ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5270494685108090807ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8122767097667546317ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10721074547595194294ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3184050178794490121ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8478374225792271861ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14399194766481523533ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8805452104435535527ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3404227998953799834ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17860245297147077382ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15768440475092266649ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12505646925952739099ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17671210026861764522ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16998948596971643531ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9321462717795784270ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11675340084124756323ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7544600713653265697ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10483061784161211717ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12860104851470860187ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3548816333122076581ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2629180824967465881ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16831794088936717787ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15470073512511983506ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11920555436399986994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8508041242257448706ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1594590515558488412ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16029264261149170338ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8143504368782281130ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3524766044234885973ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14198410203617730951ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16491861977571913748ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18349412520047484430ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8650983454786030747ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12690183207570506288ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11630871493520024652ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16202766268203666875ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18015673525641124678ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8316609443148143523ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2199974745380119386ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9083933323756374502ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6820810707948696640ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16310171420395262923ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5551060603994574189ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16749305314994303014ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14973394657058430696ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11927811042536474737ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2372171818897837395ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15845051511670797690ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17917640464326686977ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3593745196420053198ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14322883834989433108ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3125451110261864523ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2171095358309826419ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11560557970894384649ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18285482939550166610ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9487745629933804565ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10611865924649487268ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11334176051459833502ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14575283659698438095ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1923929104867477545ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5692175067033429723ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8969162050105554436ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3720047376350569556ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8103362232534981644ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2176153342609704511ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10935292087908131868ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1715738361468217358ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2756961957047253472ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 388958436452400526ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3456773609799180962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17506365991529409531ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10879824821440583561ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11591434355666554272ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11794877711462723043ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15151561578340235357ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13809267021136421294ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2229858502993876853ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11932376293451773821ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8285897105257384706ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13954601109761298287ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10893462256811698407ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10715494834414299738ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10201338613656543552ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15795585211626012045ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6172694526000565905ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7486018368748437984ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10194815398531030917ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2365576118354369519ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18177696670942797178ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4342497874134876922ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9782834272064340193ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7193349720735122673ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2147802899967164940ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10420033937628984541ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12414265625278261320ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13461760619483704184ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12019107030656583359ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3583479960804834078ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9310832277644411625ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2953594777447812326ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6001496348158128769ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6065437058824203258ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7587164639656075121ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11186540181065564547ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5999932237770342714ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15688252229477484965ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17407716208225113455ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4580995677555731202ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1910754068585169215ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13455544328457407143ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3754569645777797356ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17195625877982611225ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8938190101195094631ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11593829656620005405ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13484188368325481695ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8097793467648521059ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10868582216909112156ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12645717285596527572ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12258307274660629105ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 923263862893176271ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7697730556098445156ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15976913521508358148ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4698748514106995327ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16418860513762488975ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2769414298824137222ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12307459679779456406ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 598332806237008830ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2317130687241805244ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1227837525106491352ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5044583972744075758ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13824680614726419932ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7067463451118929146ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8953627751706643587ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2549705996946512676ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5323410224223152222ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9841680552471314379ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17129645283177741743ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8668694828272993226ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8046513954114622037ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13504308323736913791ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5135887567918138554ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9705426470372076659ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8096233676691900295ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18363194575457334284ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5461986938011791582ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12295111511407781582ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6692422986187842206ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8929472891335864073ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8137676653731167341ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16012929629095036787ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8400568203756999501ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9118881135143123186ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8410706207083530354ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5720031978989100347ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5168855075545370153ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4616454489138437507ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12695555504521227271ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9812979738106533894ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2787408711907117289ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14222882229444704888ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15223321952129675361ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15561799080475475158ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11991779608159343712ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1557089363886872979ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12421232516198704433ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10028728904833181039ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9719649001944270311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1614077746108769960ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3210731791724310431ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4207883583709177466ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16494078389961741782ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2273261907031293737ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6161625825045441921ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 955271056890922456ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11913825410397623928ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16342183692268592308ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 844449572537424967ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6479668535413345690ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8473778075258673677ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13774576707678230867ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18324217915879837997ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5927352515238298685ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13418576892682210237ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3716189156485219386ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5366224202862335294ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18036714734390531540ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7523673923689057713ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12926094112278537555ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9823746451450740519ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13636108681240601798ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3808205659781517873ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8879777518709690840ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12894165772528315106ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1474735743981130775ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9513016415082404098ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1105408458296616571ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8221249070268889360ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5008585851024651057ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2315499856052737595ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10434842337211391019ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7817714850890584606ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10782604675327315094ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16454413624145908481ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3001112477386982220ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9682763150435078362ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17862561188242569962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9649021762771402881ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16417163655589762368ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17393036247639962766ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13333883367080915831ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1472324081069953150ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8482396392609896667ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16114365055389330947ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18183754149467407521ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5373995139010445031ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15708992441981404799ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10659739430036168732ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 772686918237812797ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14305966305376262033ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8672117377768583443ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15595961509118121691ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16527677294544953942ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12012789880123629077ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1703433688301549910ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11982964528822478615ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13025012630916441406ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10313372896545648904ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1198362081676566682ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8066626486171099652ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16072798967322788268ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8183628933309939782ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2945241824121550587ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10765522836508813781ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7193751510685972651ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1825524469320596246ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6839468891598970949ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14807457555945413248ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17653656927749129536ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13137459235238895286ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6390321417874358558ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4666396613111193082ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8895523863727470610ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13245274311646544540ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4501817549281274503ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4763222081501495718ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5574244778445352382ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4245847269722534774ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16224724811512227762ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3502643420339932719ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15070725251597775670ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9582938527223306862ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 343975039302176063ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9991114904735071438ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14771477115793119904ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12666392897818234305ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6279577155872423619ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17969406160343248292ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15598922519929243086ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16907864945229984484ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1157570543329958642ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8321297139939128563ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5049823535109942977ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 798624140529736405ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13984027741706772040ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8120133695585263522ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4271777900575025315ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14521483216947170531ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3138369874530651918ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 989825367621908181ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3253383605585869384ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10976647289592654837ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14507491736881257478ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1552016218398978946ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7321011103750264364ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9108802494610206452ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14085447564589377438ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17355749911231589774ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5748597473027540020ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12252784988332940809ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9930529549813519742ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2946170002336740692ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17782190160621227671ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8074442585787160143ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14273918851642180157ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7555037105151738740ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6042785271965654428ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16460272777039094016ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5130168997372441872ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9794911878711042158ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 487152625221938917ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2598020771972303096ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5772044091385802676ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3488062646768147801ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14788545247017282158ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11017008201942019445ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10980656552171248952ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2158430166405421508ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7794389736210059026ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14153429650397628144ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13945462492733266949ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18206406683639779877ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11894899660101250937ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17870750726504047567ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11601225564057661823ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7006043980719148240ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15769098898201783387ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17690743483628305520ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14396296600770991342ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17079467713920597364ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4472822813669138387ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17107890336575230588ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13775221610880873725ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2469882347758580139ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9089649850775280957ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16154681817906833844ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3814750411246538062ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12772530813820143785ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12044511293344086938ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13095372143659913521ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17788225541055200562ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5295874969476210483ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15823534746673700174ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15174298137203754217ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1421174634146544905ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1531110470693399730ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14430785587279529014ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10005430532463610571ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14863499414483087013ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15715296181549599915ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16676032678146567581ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12376975220861017508ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13261215544577896388ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12466424151961655879ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14151449048380198628ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14365807125406625335ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18144139944046044328ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17509870951167858260ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7344422091808173540ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 340390013920622301ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10741471456145366579ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13618577842087477490ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13846693677138020632ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14247298244899387206ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6857462885080796073ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7451849967513785835ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1812762895044868348ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8368429470923125380ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7579760759784743011ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13376893221638453269ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7564044369587369451ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16839640135336919627ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2675607858354728250ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 450890531078691638ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7406977519851466116ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 156070735618259699ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13302337548594778121ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10520229566888502304ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12095776250087751527ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9081150448289441156ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9102547469331752993ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10141188233388569007ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2070868394388923437ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 29528031254172074ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7435407148467107961ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1708932141368553557ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8888795372098984349ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5716394200569055843ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4327734579491884428ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13899131896969494761ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17747747898302884819ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8104319215027329596ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11352829431228699771ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6119403501979563067ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10263186862059637620ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17544611068999252163ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7605850090267074637ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14317388383725244299ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11556964013904437962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2374680721657589615ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10536660983456859238ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17052146894786547852ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17866524980406137991ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13950247999140688575ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13729120033901610429ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16118313734157903697ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1746628325141962794ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9122863195187656553ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14491886920281426068ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17454900059214799952ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17299001054297307194ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17575525408849327534ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2146747535442440052ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3957839447651855495ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17132538479212583966ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17678451219648225351ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12661552444287477743ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3718401524658390069ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10542353141665292296ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2888967660304910483ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16123027190791781211ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5565777391709779088ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12380559317578277114ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14975884323146648277ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15042341070983994771ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4531920469549179068ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9462277800669243347ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11042438300947570335ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3463990829135024483ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15899923380968362708ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4213377302465940524ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6737493236674545787ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15640526956720874250ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17166346544587926962ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8198447964787246784ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12535865081390049353ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 351885363137690694ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6796802870260991933ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10816728739258532751ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10716712893511165921ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5654345937374212150ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10645448507023363793ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13536935442199585663ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8834476056321715764ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11917103924257590975ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16933702835565633997ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3076604628272577752ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12513040034820885281ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14454127336343665890ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16308383316686316936ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2063056820171671850ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 728400501152057534ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10151270979625121286ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4664753796252477458ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2624344080906849427ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13554883519110338689ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 270057198924894146ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15332254050259687929ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1428984204047804037ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1770548649159179923ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16906261184107873075ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1201543330953425011ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14799168788000331934ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5736181879013021676ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15489270179384025266ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6995006970836313257ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17515763479664282145ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3477736698872952182ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11463261600740876261ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13057557398544233336ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9674961030431120997ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5289232432982817170ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13814231915771806556ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 284188487223923022ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7524651623296445641ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10173512445752889987ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16844905338311315924ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15015245550589969631ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10211878479331003347ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12722969143566359140ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17061188804609968636ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17296090951884495909ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10655404711751428394ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15754614844687512971ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10744611414795012602ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6575835771629543936ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8580014906966782922ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9495766749651860246ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15747731294019702566ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2832857778794343981ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8124399920966288571ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5605759007158202391ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 287949021072898932ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9352738828105624612ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15129716893734544172ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5965611885038805369ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6355510455090624002ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14117933435535643882ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 659116695263092510ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4669634558583698891ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12021486577683859408ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6124023492304463839ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12267193988439361770ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16838003591118104921ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2684577102017690004ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6779307447834202194ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3655255607830799695ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13494137695682296999ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6820147530093569460ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14669939746168154630ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6267890822057168618ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16932187300500381174ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6583039795974181587ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8334752832060297451ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7841217582573687710ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7334612793811379843ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9279795508116356804ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15657719768051961316ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12980472733750312364ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18072923499962017899ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1419051996012667428ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4629453453968403888ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6198814618656359863ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4632101074571396884ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12040700941289105875ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8232111502813420979ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10578422309619042639ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10534989159040681391ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5969943703353370650ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14361790686702873927ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10164856053402147525ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7263332712893553647ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17421377930436462999ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1187713349201402640ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 192287901475949729ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8606169037754454808ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13615690152250828051ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1514775103825647379ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15830255554343243304ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18135087767073445544ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2036018289061323630ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7711643597152714170ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9072566792432446496ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4160885802162847773ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15121918201548785769ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17131883717280910096ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8364361246736385700ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15461050719460638805ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10360899132745362277ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 43261299164632108ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8880923384516717748ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8022041651753058712ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1259079378484145902ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14499506609099374762ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1150911899759986427ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9498049794580688679ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4564734746834802564ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10320459582469193622ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4817082791236213940ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9363401231063619847ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 253416579585754085ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8915940840764338175ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15943692358231682840ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9232454596132830346ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10366801255011277359ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14603237850356302955ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15950404960372893503ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12597718050999408059ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15256228583923411930ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6367205454755985951ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12243373706394291499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6120481446252326878ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16922811069448761615ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1920482637304223321ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8025918769717246902ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14720823515484260100ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14608264275249926418ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15802857777866806945ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12494590171486649052ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7396620454720578533ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908789069937570076ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11570921468622784089ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15865208736016919026ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13406990896061946585ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4532225968734958525ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15198134761328183108ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16759465457702203864ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13642599106044194272ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5485075321179584598ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 669365528532637226ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6509449673830225565ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4711439704351198378ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12540538385394141586ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3828351491274513275ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13546524421968881472ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9636228145535809675ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2607961277593736554ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5966302740199241424ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12586409812891319955ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14687339543272080843ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13061084654735181807ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6967776591483532969ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11088178018376519307ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11541274059168368445ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8731458257627956511ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17868694097523519911ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16279025904549265121ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4279218250925735689ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1139116211206180661ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3232456450562767222ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17270552827966079611ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16783237449853063827ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6960126289363863136ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15228073372300999645ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 263133391811073994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8115022716582481444ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14125573161209687481ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9907766353630821927ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2221485427656534232ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12455095134905665821ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9895756888718450719ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12100928079651038608ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9863774802251729068ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16871271472203295659ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17119457457121209179ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7455479444136703297ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9256000445791974065ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15895607319401836973ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3960853942247673816ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 673090480232076619ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8824124701266135610ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11049824843639480889ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3701761057592509506ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14790852928097430430ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6537795939153418943ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17130882916261397499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7306992890926402038ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14683620514836581693ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3495868658256066186ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5240736022288749125ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6133834207219074191ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6388021735866072269ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11326567857455169988ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11309107956733012034ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6663102404090119197ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4440652103549229337ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4587286489352892704ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11919709055961079052ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10489938238068707077ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16397001954783055935ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1934669938068132311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11674112167753759896ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12925666888124598522ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15725160211845431668ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12043808196801917742ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12297131153589202836ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1779086042164466607ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11104541601966343819ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11248307180303411418ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8369411347243801022ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7394005597603601966ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5926591620786221238ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12708840441866743781ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14315231782439345994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11249946631426289571ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15791894961620893617ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14781749367721659123ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14184063787186468278ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2086682947138244636ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15419614190592572664ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13770702377400683706ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6072174059543524202ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14290468113270565887ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4409845109863340929ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8754069578269373205ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16162420319449920801ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11879279427854555395ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9951478819584861980ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13559244772034598530ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10261817333900793695ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2285686036919139042ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4452928897621477212ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15396984383446158819ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15254814390820679584ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13079991102786069630ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17820653581178556083ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5809382036959534552ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12197847448948544984ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6159961144225487593ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12835975578953794851ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8003271507580573612ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3336904572790287410ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1047957409738116639ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10961448448776223688ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17882197781545226693ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18359856933510063499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10531472607376469123ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12823995438254784012ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14086379176344710591ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5924093203202404032ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17009389882899353828ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 565716356141287952ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5594270671217845884ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7095032107373698867ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9142368778433412164ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8317288323362929091ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16049723615971217591ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05Freg_p__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6631025718876345759ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11692421319406971041ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12560212935064555042ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12892320224707162625ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15526623388026477062ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9031804465837930106ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3142104492660746452ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15438256666402249289ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_63___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1991801853425335659ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_62___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17774973397471270957ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15293556724313103577ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_60___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17860668700595992941ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17594028416937566926ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4549403757222288153ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_58___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14816996105727538766ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11664065429331579550ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13491912440542423537ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_55___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7741475118059130687ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15247900781649937070ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_53___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2317804328687458497ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4058485002123894746ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13778801173514076413ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_50___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13663786344249375099ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_4___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17614419307499997757ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3446265159744378303ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_48___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10616980116409017593ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15255167300631961624ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9605887694092621499ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_45___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6260706693775368883ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14592257737129750013ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_43___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2701326017592646066ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1787905602524990378ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11865192587255698834ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_40___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11477234669316584385ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_3___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3513827830639664709ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12404227740797019237ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_38___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 526027060616329582ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15451559540184583389ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1322897444258955075ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_35___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5137466217457024252ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14879145215515308083ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_33___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6456259497856340753ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17903414152723951302ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13254766116645927585ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_30___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17036005787237713658ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_2___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 728436334299443008ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13520842234121358024ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_28___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13839821904647904777ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14843122876546217223ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_26___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8489163527419734757ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_25___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13926735235169794098ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1998315668574256542ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_23___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17650853621508047316ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1397668498279457006ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7591020284624880623ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_20___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5279048427001300084ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_1___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11308510513646635915ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1844844483818919816ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_18___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6104697366128975852ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14048268174148055783ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3712480761380191985ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_15___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2641529281137398015ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 438215838558143711ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4775204967488436746ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_12___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1339762023711324302ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14848560228002806456ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_10___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15723541673920567311ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_0___05Freg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3646019124403264665ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b9__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 196357753124106791ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b8__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10336911660757292300ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b7__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5956286997771952936ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b6__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10786588649360802887ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b5__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10835942707550652737ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b4__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16056484632195178070ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b3__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10813639745808878265ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b31__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10411384351045181925ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b30__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6629513663032588125ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b2__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15055196223449768461ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b29__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17394211019358347336ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b28__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12766494774944947013ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b27__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12971195167754957973ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b26__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 240319631019347875ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b25__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8066974393276234678ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b24__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17593222340706054112ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b23__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15505799494516037721ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b22__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7639880622631647484ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b21__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 485783639399007627ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b20__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13739706916732247497ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b1__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13716317169632867428ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b19__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4051393842255182801ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b18__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18375713760702167570ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b17__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12473564345863497209ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b16__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9135846314468144106ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b15__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4890768872226054803ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b14__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13025037131848064704ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b13__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12630747512620461657ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b12__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4780652448915469793ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b11__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10380555591738448867ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b10__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5512466744110727812ull);
    vlSelf->NPC_standalone__DOT__io_ifu_addr__05b0__05d_reg_p__DOT__I0__DOT__out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18314108403730978267ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___VhshAnvMyvFvkX2Blu7Mwo7Ah9Ch__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13883163721525765188ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_8___05FMUX4X0P5H7L_A_Y_NOR2X0P5H7L_B_Y_OA221X0P5H7L_A1_Y_AOI21X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15536822043681926409ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshR1nlp1zgwEK7GxQTXInMOn55__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 938373279102853575ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_13___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_OA221X0P5H7L_A0_Y_AOI21X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12197162040156659134ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_9___05FMUX4X0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOI21X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13944027380906032655ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_16___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8161995912749997340ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshwEpz4al37dbmjz0LefWhdPLB__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5499005091785574365ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFuA2UvBnsORckQLhhlAQ3Whi__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4452806484887710066ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfkSUXfkZyF6kgTsxiUbvAuLS__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17157325663564271511ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_ifu__02estate_1___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9006053648864070284ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17975585620573206893ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_6___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9042221672111995263ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_61___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3296597802798396000ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_54___05Freg_p_D_OA21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 814121020048737050ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_49___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16101207792030407037ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_44___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10542421753698142994ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_39___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15271378389777183743ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_1___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14316442786125070609ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_13___05Freg_p_D_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10345998890711776462ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_11___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8379107805324007994ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16065771408181654632ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_OR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16331195706150478988ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_C0_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14231325654531031634ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B___VhshfUP3lm4B76H1l7jR7n0IUtwJ__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1233938730398216288ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15545635305939919157ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y_B_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15920309512312190801ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9494403508672008442ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 449631148020684370ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4909953803760209769ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 134152043895648981ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4668655082602477470ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14120061456826142720ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7200579706026267102ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4662829561717740562ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y_A_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6257998607814093283ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_C0_AOI21X0P5H7L_Y_B0_OAI21X0P5H7L_Y_A0_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5503308582111095264ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3938312508782189854ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11932575827027189283ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13139762839027013949ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15750930133009679687ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18021642394442211576ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17180523583084412405ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_B0_AOI211X0P5H7L_Y_A1_AOI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15718047430633105003ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_9___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1993011130475996211ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_9___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3767466185061389508ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2104612293310691031ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16238222803242926482ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_6___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6413585744849263981ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1904179759838437181ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y_B0_OAI211X0P7H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__Y_row1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9797571614959966519ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12908310757046525558ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15746447719911996086ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6332647437323319983ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17009521002054828546ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_2___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2461559701840689647ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_26___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6198291027443969802ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_26___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5337762918360410561ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15546492532485539763ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1291377910861931782ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2409630386801507019ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9426223916697617507ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3747142330072859612ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15193234640481442367ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10909427037606519202ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13460401722700728160ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13560515785613904298ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y__DOT__Y_row1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10897831360451798756ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9859901318426511287ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18250842646628741626ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y_C0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13275133780415775501ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16731811800201176002ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 572260429179979815ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6257387134938890706ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16543104810973235250ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshiOmEnFy7mpuM3peTGeVkp8jp__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8196685707260607345ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshDneWm5KFn3UnWlCgK5MEFh5T__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18260394192955014489ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A0N_Y_AOAI211X0P5H7L_B0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15192299359040041365ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_11___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4186680661212134051ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshUss6z3k14HN1mBqgCan5AJdb__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13118421375442215822ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12312035255629408268ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshTubGCbgbAo6rpAz1dz3JcDAT__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6994955713662365723ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhshx1L0Cz12tmbcwyBXjTY12jlZ__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16302588944857754265ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOAI211X0P5H7L_B0_C0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17418310088089505502ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOAI211X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7542105199988453004ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_25___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOAI211X0P5H7L_B0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6845398946453869338ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshFUIwjSVREiFtRSy7Ylsruruy__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14085654420629934886ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_B0_AOI2BB1X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18302232130513416473ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12431421175987176589ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11038617804548828134ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17875498645696497662ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0_C0_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18401788321967942413ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0_C0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3929501698357787034ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7791196307860511960ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2472049167699996269ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_28___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_NAND3X0P5H7L_C_B_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10202077596504199939ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh9VaBqBjzKBEmRAUU8Rp9RwIa__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3949964760280684423ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshuP7QFra1qh5MOa1GtSGBi5nS__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17168426013266979943ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_24___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8541616625503838240ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17733307085320474409ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17451641242928194985ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 887020371544486706ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6923019739169431286ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_13___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7828156254974730161ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_11___05FAOI221X0P5H7L_B1_Y_OAI21X0P5H7L_B0_Y_NAND3X0P5H7L_B_Y_AOAI211X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15775312081859381176ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh9A0o6jqBZXGNRAjAG6rjkK2q__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11308842507844530377ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshC32Nh0N5wA7b0U5F6LFNfAcS__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17111352549666098419ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshrEji2m0Ah22sN8Ny9PKnkqLB__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13382458645646587261ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14224747319373127675ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10990339687148051401ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12531965140875441748ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14482884482454827237ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0___VhshkwaUAPsa0eJoB2jHkpdhrbAr__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15689123635173278285ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y_A_OAI211X0P7H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12453299781102828872ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9919406601533177470ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13809502993543927713ull);
    vlSelf->NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16236594460587205741ull);
    vlSelf->NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_A_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3764767803327163107ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12868629244504187261ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOAI211X0P5H7L_C0__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2750459425829484732ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B___Vhshqm4NzU1SMQcid3z1bqEVrqmV__DOT__Y_row1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4340259502502566838ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0_A1_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 602908947183413658ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_C0_NAND2X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12346257466284987177ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 351491808563711185ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11467764907079887821ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12641554934605850423ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12372539088874240121ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6499095982375635948ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9849369974599877133ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y__DOT__Y_row2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8277153507016761523ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_AOAI211X0P5H7L_C0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13448497894413931574ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1___VhshSpsYUSIYTlavBVYyqB4UP0lg__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9199639615881642385ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_NOR2BX1H7L_B_AN_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7157408319722041428ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14112598524549604545ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_3_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13248615194059643982ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6737602354504075749ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8676365918728057362ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3074509452173348798ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 331901099006282300ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2352546499396341895ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7591016388879989071ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11720396552077012838ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3588814930595078967ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_B_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7111568252281902520ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14799381970303425096ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6390796313734739589ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9804765451581914895ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9800415590127440254ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2168622255006887488ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y_B_OA31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__Y_row2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11849304296950600190ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_A1_XOR3X0P5H7L_Y_C_OAI31X0P5H7L_Y_B0_AOAI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1699435218304894190ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_B0___VhshmwDfPGX1YyYZKmLUVQDwxxGl__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16461055038194788460ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_B0___VhshmwDfPGX1YyYZKmLUVQDwxxGl__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17630069384687951057ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17579823433486009943ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14721822601505909282ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2404274090962343752ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5747901927377867474ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14154338748745276275ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6223900513259461350ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4945653446155334855ull);
    vlSelf->NPC_standalone__DOT__io_ifu_respValid_AOAI211X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6383067634849540536ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11936528725082261453ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_9_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5955760409653121229ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_8_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14334269096979273855ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_7_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14936124100749487792ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_6_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3027357232204598468ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_5_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12472815944389408619ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_4_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2785729013535267270ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_3_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9736392566397522247ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_31_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4797088731991472748ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_30_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5308630090148751764ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_2_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3917217247311052996ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_29_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6741876015269305408ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_28_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1089457975377504282ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_27_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7009359236999180876ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_26_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2358970437146790738ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_25_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2717893637994181474ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_24_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7412348244736811194ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_23_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17527424470798961177ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_22_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9323040240904502746ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_21_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14527479761754953359ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_20_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16265724559047372421ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_1_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4424171961577636268ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_19_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 449722569040358227ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_18_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11675187784071749248ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_17_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9604609987661291138ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_16_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8884089029200789798ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_15_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2265814116500868689ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_14_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10812173087812742726ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_13_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17774819182491718251ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_12_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4845149513724219676ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_11_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4298999746922216746ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_10_A1_AOAI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2071102609750079497ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_6___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2305459553400487168ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_5___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17426619840266692884ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_3___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3790745490276727516ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_24___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12153908478157133582ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16783693169456531316ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 312578440881695741ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_20___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3704148608960451288ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6988645974218210928ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4021366924910627250ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshjFSszd4Yu8f6gXKxZXcP0Lt4__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5189662215938576026ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A1_NOR2X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16742235377043511116ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4132607143290180693ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A0N_NAND3X0P5H7L_Y_B_OAI211X0P7H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17127849105962765778ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_B0_OAI211X0P7H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13141066981971779438ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_B1_OAI211X0P7H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8296056550848518984ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh2VhL2cAF45OQNBHCkzZhVcS7__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 73224588015972258ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y__DOT__outA1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11601020371158322318ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_8___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7744952642622204053ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_4___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13343727226560868232ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_31___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5312352036452410774ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_29___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6408160812577327036ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10259494268671477720ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_27___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7691182283054573564ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9611635565524408695ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13518731583912701180ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1958167509024284877ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17383832134951305965ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_13___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12265011748267088613ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5355138234002322388ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10538285135980112231ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_10___05FOAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18439579194917367440ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh7FZpNVWAzj7esfjRHpmgQJpx__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3743762178856454177ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_26___05FMUX4X0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOI21BX0P5H7L_B0N_Y_OAI21X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8065926421612639532ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 169361589198140952ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI22X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_OAI21X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10653786840105685719ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14753646458272174869ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14019448178493618040ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7339756976241323724ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7755644388456687988ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15389702953237459452ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15763686101634599246ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8316521472447576247ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_B_OAI21X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10229547100387176697ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3530437270846103046ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A1_NAND2X0P5H7L_Y_A_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17752841958232199176ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15928036101262773559ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A1_OAI21X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5758667551196948146ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4618142010225714556ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17701202012491237985ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3608972840812730545ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_2_C0_OAI211X0P7H7L_Y_C0_OAI21X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2640498365230307240ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A2_OAI21X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15347426974699724993ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_OAI21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8241174493992557772ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2559417749868308287ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_NOR3X0P5H7L_B_Y_NOR2X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1121613474678700190ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4631559278244019199ull);
    vlSelf->NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8725516014067770762ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6087022863144803983ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 535533171482599275ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15016670038308868932ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18191996476410067170ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_B_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12941041930086939415ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13528339925475753046ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10357342625058364318ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_B0_NOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9408946754596563171ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9246219711910463775ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z_B_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8214263166516796968ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_B_NOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16145126974269767911ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13640500502556211588ull);
    vlSelf->NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16577298633955823924ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 464847347537010084ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_B0_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1932298318724030489ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_ifu__02estate_0___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9293877490216798987ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_59___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7266500815237624960ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_56___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1233654457432771741ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_51___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10012132820783353918ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_46___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13557978329821635238ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_41___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5713564321205525614ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_36___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14312329516917131578ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_34___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763316503860481182ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_31___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1108372723278881265ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_29___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2248003187874450107ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_26___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3915103324201447831ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_24___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8496025909784494603ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_21___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4529486687572165267ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_19___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6878364909738007173ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_16___05Freg_p_D_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15140108627742240086ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_A_OAI21X0P5H7L_Y_A0_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1111433908435279391ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_Y_C0_OR2X0P5H7L_Y_B_AOI211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6871929663940139121ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A1_AOI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7028429424880053019ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_A1N_AO22X0P5H7L_Y_A1_NOR2X0P5H7L_Y_A_NOR3X0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1470978184717939162ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13943599161111835864ull);
    vlSelf->NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14067098753435113364ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_A0_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10016865890553760124ull);
    vlSelf->NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_B_NAND4BX0P5H7L_B_Y_NOR3X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7420072540200430156ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_B0_OAI22X0P5H7L_Y_A1_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3703944558247398360ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y_C0_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4413275270813563277ull);
    vlSelf->NPC_standalone__DOT__dbg_rdata_AOI211X0P5H7L_Y_C0_NOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3570690086351392312ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_10___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI221X0P5H7L_A1_Y_NAND2X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1200541484406680713ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6867805382006508179ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9235646070340857086ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_B0_OAI21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13683666208065448456ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3964861144077085059ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_1_B0_AOI211X0P5H7L_Y_A1_NAND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6844246025815600605ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_25___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y_C0_AOA211X0P5H7L_Y__DOT__Y_row2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8709108375027629416ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A0_AOA211X0P5H7L_Y__DOT__Y_row2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10682766222996729168ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_28___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI22X0P5H7L_B0_Y_AOA211X0P5H7L_C0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4966723430719422805ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_5___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOA211X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15383790431597436357ull);
    vlSelf->NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17394691717000633298ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15121679655222848838ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AOAI211X0P5H7L_Y_B0_AOA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 484927849225793648ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_B_OAI21BX0P5H7L_Y_B0N_AOA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4757988998432411584ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_AOA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17647233931148420553ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_A0_NAND2BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1499729674647938621ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10340414604526298406ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11774206804514248704ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15315631431455536232ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_A1_NAND2BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11695049425987970631ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A1_NAND2X0P5H7L_Y_A_NAND2BX0P5H7L_Y__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7206099998789060013ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_B0_AOAI211X0P5H7L_Y_A0_NAND2BX0P5H7L_Y__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15769443588328762636ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3588715274036226995ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_A1_XNOR2X0P5H7L_Y_B_NOR2BX1H7L_Z_AN_NAND2BX0P5H7L_Y__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8136672942195882924ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_B0_OAI31X0P5H7L_Y_B0_NOR2BX1H7L_Z__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12466787002157216907ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7309181114949600021ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15691454994125004627ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_B_NOR2BX1H7L_Z__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1994224082098547811ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3278356735632280861ull);
    vlSelf->NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_B_NAND4BX0P5H7L_Y_D_NOR2BX1H7L_Z__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9273552797560045381ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7621199020748462604ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2262364616370901218ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A1N_NOR2BX1H7L_Z__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17417378414045759829ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_B0_NAND3X0P5H7L_Y_C_AO211X0P5H7L_Y_C0_NOR2BX1H7L_Z__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11862601191682497312ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_6___05FMUX4X0P5H7L_A_Y_AO211X0P5H7L_A1_Y_AOI22X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5372380445922817697ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_28___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_NAND3X0P5H7L_C_Y_AOI22X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17473093341319642233ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshEWvBl34ic7WuY88RA8cW7lk7__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 312014228067771440ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C_D_AOI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6429866377371392535ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C_D_AOI22X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3279386724011580431ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_B_AOI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18442865725883758787ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_A_AOI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13146212567440101580ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_A0_XNOR2X0P5H7L_B_A_AOI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6556920823068003419ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_28___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7739937108799617022ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_23___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10936822560026981352ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_22___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8123176749634697728ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_21___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3855555984300163605ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_18___05FAOAI211X0P5H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6198042946899262537ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_16___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3437549484731604037ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_15___05FOAI21X0P5H7L_Y_B0_OAI32X0P5H7L_Y_B1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2881450939263734783ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_14___05FOAI211X0P7H7L_Y_C0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15126855810248866368ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_12___05FOAI21X0P5H7L_Y_B0_OAI22X0P5H7L_Y_A1_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12211053954352326785ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_9___05FMUX4X0P5H7L_C_Y_AOI21X0P5H7L_A1_Y_OAOI211X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 592779783971789799ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16905496230003794766ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11060626580605650490ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_3___05FMUX4X0P5H7L_A_Y_AO22X0P5H7L_B0_Y_OAOI211X0P5H7L_A1__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13512172126199070334ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16644117983796381213ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13835903462206071259ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_17___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOI21X0P5H7L_A0_Y_OAOI211X0P5H7L_C0__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18004178987366069948ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshB1BnEDHnEdFd873ipUyjUnm4__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10306560378748841837ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_B_OAOI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 827746370409948300ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B___VhshLFRTzyQd6sTUCaOQiRIXMmNW__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9320554520187876184ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_A_NOR2BX1H7L_Z_B_OAOI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9055136723843021723ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13068380887867738553ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5116480307662662214ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13840198067595639872ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y_A0_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11601128315857051501ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11613552553108975883ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11958960765222746316ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18098778512966076012ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9423231681519815302ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12027565248298058637ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6217623295512268695ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8065335013231831736ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12861103412045326948ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8532638225394153766ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_A2_AND3X0P5H7L_Y_C_NAND2BX0P5H7L_Y_AN_OAOI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3503789424983827871ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_A2_OAOI211X0P5H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16848514092084408691ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13451039241040082706ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5321934079262512344ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B1_AOI31X0P5H7L_Y_A1_AOI31X1P4H7L_A1_B0_OAOI211X0P5H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12061943788440751908ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_9___05Freg_p_D_NOR3X0P5H7L_Y_C_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15375226722440545256ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_57___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16559902193832301230ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_52___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11878629982729606655ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_47___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12291702505457263193ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_42___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16003066438557818133ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_37___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17107445988016708026ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_32___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8927033366981203648ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_27___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7003866251351942609ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_22___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10195951872263639476ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_17___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7498650230193108860ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_14___05Freg_p_D_AOA211X0P5H7L_Y_C0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8054462174118829844ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_A0_AOI31X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11073842079713481758ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_17___05FOAI211X0P7H7L_Y_C0_OAI32X0P5H7L_Y_B1_AOI2BB1X0P5H7L_Y__DOT__OUT1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6835046701003279150ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh6I8YWlRBBP13BswsoNvcIuiQ__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11118016766282372432ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsho4ogbg33hkhIxbRVFaIbnJeP__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4302914590853628958ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshBsnvzcDD4e0LAI3EKp7A08RV__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8361742746704784000ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_5___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5341218033212849372ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_5___05FMUX4X0P5H7L_A_Y_AOI2BB1X0P5H7L_A1N__DOT__OUT1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12258574274208004645ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshfBniPC8kUAn03DvAHl9RsYuj__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9211227505376546066ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshmHYCEkSXRBUYitxhHaKqBG7b__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2305971116172804456ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_15___05FMUX4X0P5H7L_C_Y_OAI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15528586165406077135ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshgrjxwOU2mZROakdRzIIA56dZ__DOT__OUT1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10974520247914740465ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_Y_NOR3X0P5H7L_C_Y_AOI2BB1X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12022029956476400703ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_3___05FMUX4X0P5H7L_A_Y_AOI211X0P5H7L_A1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17332055364511268071ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_1___05FINVX0P5H7L_A_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_B0_A1_AOI2BB1X0P5H7L_Y__DOT__OUT1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1688806624799385713ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_29___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_A1_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8042290678444429108ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_20___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_A1_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2014144525434704365ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_10___05FAOI221X0P5H7L_B1_Y_AO211X0P5H7L_A0_Y_AOI21X0P5H7L_A1_Y_AOI2BB1X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2638902515246572235ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5802091210584109892ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A0_AOI2BB1X0P5H7L_Y__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5042248337064136266ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A1N_AOAI211X0P5H7L_Y_B0_AOI2BB1X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6271862776972444113ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_2_A1_XOR3X0P5H7L_Y_C_AOI2BB1X0P5H7L_Y__DOT__B0_bar = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 682571291416790180ull);
    vlSelf->NPC_standalone__DOT__wen_NAND3BX0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5196170661589843196ull);
    vlSelf->NPC_standalone__DOT__wen_NAND3BX0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13353642273905413219ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshJbAVfKZvPwq4MpbzzK8OGVdt__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13506324912086063625ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh6LdBKvGdrfIBZB1ULD3Aqp38__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7015931080653529206ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYCIHPzB5xT05ba77w0x2038B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11371446609563774493ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_C_NOR3X0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 212699974728179121ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_Y_NAND3BX0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6889425873173940372ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15263887367988732847ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_C_NAND3BX0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10787693388146854687ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND3BX0P5H7L_AN__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1604522904996008803ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2_B0_NAND3X0P5H7L_Y_C_OAI2BB1X0P5H7L_Y_B0_NAND2X0P5H7L_Y_A_NAND3BX0P5H7L_B__DOT__Ax = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8261502383199549276ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OAI21X0P5H7L_Y_2_A0_OAI21X0P5H7L_Y_A1_NAND3BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1587118129293500989ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_14___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A0N_Y_AOAI211X0P5H7L_B0_Y_OAI22X0P5H7L_B1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7190567948335272422ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_11___05FMUX4X0P5H7L_C_Y_AOAI211X0P5H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2510125055468963442ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_8___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAI22X0P5H7L_B1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5148940132829706062ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_A0_OAI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6808957968100054261ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2296602946946216128ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10946095746308085122ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14628414701767002545ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17069196959873089642ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9395863440031318875ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1302037343205613522ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16066354561095953917ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8020151076062261ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_MUXI2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14756104952389791774ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_0___05FOAI31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3519764742625729776ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_7___05FMUX4X0P5H7L_C_Y_MUX4X0P5H7L_C_Y_NAND2X0P5H7L_B_Y_OAI31X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1267744325195910569ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_19___05FMUX4X0P5H7L_A_Y_OAI2BB1X0P5H7L_A1N_Y_AOI21X0P5H7L_B0_Y_OAI31X0P5H7L_A2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6278791207837694996ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_22___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9683215877314583547ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_21___05FMUX4X0P5H7L_A_Y_NOR3X0P5H7L_C_Y_OAI31X0P5H7L_A2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1442190737401611247ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_8__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3342616794602383146ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8140348732451265223ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6397921342238360726ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14040367390970490300ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8285594731772519267ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4394651825089857967ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12988332360483183579ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12937007593646814499ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18352638771407818611ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_INVX0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15899902623606579981ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_A0_A1_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18224046785212813054ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wmask_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1652902751908772159ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_OAOI211X1P4H7L_Y_C0_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6619550241894790027ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1_C0_OA21X0P5H7L_Y_A0_AOI21X0P5H7L_Y_A0_OAI21X1P4H7L_B0_A1_AOI21X0P5H7L_B0_A1_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13450411327265193549ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13414756335786753268ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 925393695794454379ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A2_AOI21X0P5H7L_Y_A1_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y_A0_OAI31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12835978473787347609ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_A1_AO31X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5717669212583184467ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A2_NOR2X0P5H7L_Y_A_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3874879508982472938ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1_A1_AOI211X0P5H7L_Y_A0_INVX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6884383073917757253ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9484190203898036809ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10004586977045302924ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9662446163551664672ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9402977268809036721ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12807741507307919978ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7151276434523993138ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11306589166059754662ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14084103185035528287ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9438994020618599501ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13034315824157163164ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4080270340855405854ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11794528554162306636ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7187746978544434235ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2869035946877498421ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10473298525542775652ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8647208251098897605ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2584420206934984765ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15447150934710019270ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4737531670759249769ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2720760187262956425ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17670988508945658106ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10789394025952421162ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18162107093594560146ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9664228897997752364ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7764953374455428470ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1064873123612736797ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8289048021036865245ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4817970275231184477ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17265501444952567878ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17104944619623388222ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2756839305531209400ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3788657647677581908ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16163719679964758011ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5644411886621467497ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12113903525618478125ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11303503233559974048ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7611173735213425799ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4144912830590994546ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10926250208971861999ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9203067846736870996ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2358858078983715289ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8802848708795112424ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14484158217024623323ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3691476962451618743ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3363678393303499122ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7338786690237577089ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12255969074095879484ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11776292983022777744ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3574354168667233081ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4635373779062743452ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1172304361586465662ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2470202249592078089ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8091014849607073548ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11061273411960654546ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10838131052913274217ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6421105049077827238ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6582977774869890228ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5166198394266177828ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17367497858170582107ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12942117223390672616ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7146431811868623981ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17685699880953228433ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3908893184468941585ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15291732661336940467ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7975022103906208049ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7967928905939944393ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10241871375544734812ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 655789452583867840ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15041540027556259500ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7529894295907484071ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8103870927927198426ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9623907365216925319ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11789353407703902518ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4606533572941456431ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8887325610676895599ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3099495593785546700ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10547248946674717168ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17088815200510587703ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13595988829200824757ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16198572532406213358ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15112535973434579779ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16034192908768928819ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8875270070336520200ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10653011747871257342ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8459714890604229997ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14161706732294513367ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16838256854537941140ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6146561681238505648ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17094206199595318323ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1233034407262088266ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4347900559142537101ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15847930423636023818ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__dly_E = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2722350901794065688ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__NOTIFIER = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15719086443682545927ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6164387802748677417ull);
    vlSelf->NPC_standalone__DOT__npc_OR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3669193342983022896ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_6_B0_OR4X0P5H7L_Y_D_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 987134577525020119ull);
    vlSelf->NPC_standalone__DOT__npc_OAI2BB1X0P5H7L_Y_A1N_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3096959545990030122ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2389936950266738483ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3425496201400774731ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9022105489340163831ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9689568125754327812ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_A_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15014431690906437646ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7241209835322108799ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_B0_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7408370280726250827ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9498192125440040939ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_A1_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12923028009767362595ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2_A1_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2356340182914623257ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A2_XOR2X0P5H7L_Y_A_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8201978677357554063ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_A1_XNOR2X0P5H7L_Y_B_NAND2X0P5H7L_Y_A_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7559294145801221580ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_A0_AOA211X0P5H7L_Y_C0_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6039602735189804408ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOAI211X0P5H7L_Y_1_C0_OAI211X0P7H7L_Y_A1_NAND2BX0P5H7L_Y_B_OR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13738513216347772418ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7522132401212867750ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_1___05FAO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 527582803828480560ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0_Y_AO211X0P5H7L_A0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4654573081760286830ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_AND3X0P5H7L_B_Y_NAND3BX0P5H7L_C_AN_NOR3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10643826990521396123ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_8___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7887137241252362479ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12895920762970656387ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_7___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_D__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5705781965771324161ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_58___05FAND4X0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17136422429499255835ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_53___05FAND4X0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16609544235562192639ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_48___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2346661908036561679ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_43___05FAND4X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2386555546756897321ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_3___05Freg_p_D_NOR3X0P5H7L_Y_B_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13290808376247173274ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_38___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17207338600704507831ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_33___05FAND4X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 627662194443955932ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_28___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7589558267206476340ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_23___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8666300227885389904ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_18___05FAND4X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15974640724215556021ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_15___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9547510739791246456ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A_D_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 220855993933243050ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_12___05FAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13338095025531212069ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9726533475954834695ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_A1_AND4X0P5H7L_D__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11389635281154745449ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND4X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1771943038553152092ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_2_B0_OAI31X0P5H7L_Y_B0_NOR2X0P5H7L_Y_A_AND4X0P5H7L_D_Y_AND3X0P5H7L_C_Y_AND4X0P5H7L_D__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6065792275466348587ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15522426521805387246ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_B_XNOR2X0P5H7L_Y_A_AOI31X0P5H7L_Y_A0_AO211X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8123221526308163066ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_1_B_XNOR2X0P5H7L_Y_A_NAND2X0P5H7L_Y_B_AO211X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4712114464000084588ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_B_AOI31X1P4H7L_B0_A1_AO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12488146849811984791ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_A_NAND2BX0P5H7L_Y_B_OAI211X0P7H7L_Y_C0_NOR2BX1H7L_Z_AN_AO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16759873576244331495ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_AO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15205706645505225358ull);
    vlSelf->NPC_standalone__DOT__is_ebreak_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_A_AND4X0P5H7L_B_Y_AND4X0P5H7L_D__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14590413192445531775ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_1_B0_OAI211X0P7H7L_Y_B0_AO211X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3662351826211260660ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_A1N_AO211X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3767333532526411981ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI21X0P5H7L_Y_3_B0_AOI21X0P5H7L_Y_A1_OAI211X0P7H7L_C0_A1_AOA211X0P5H7L_Y_C0_AO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15362277872666669258ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C___VhshIWw5I1fyG3AayFy7iEuEo0ME__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4378936220331943090ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_62___05Freg_p_D_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14089148461026037454ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_60___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12584984161349460498ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_55___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11429897143249833332ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_50___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2875573591103426282ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_4___05Freg_p_D_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 687797891316086987ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_45___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9568119700394281632ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_40___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6367796289606882385ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_35___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9415395256710139392ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_30___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11866505312483770320ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_2___05Freg_p_D_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15650575485315302844ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_25___05FAND3X0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14293319665461073025ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_20___05FAND3X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5871763542217903133ull);
    vlSelf->NPC_standalone__DOT__npc_OR2X0P5H7L_Y_B_NOR3X0P5H7L_Y_B_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 25652967361144571ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_A1_AND3X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17751274989069685087ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_1_A1_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4075952783578009453ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_1_B0_AOI2BB1X0P5H7L_Y_A0N_AND3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5338101770746718646ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16902254667041672202ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_11___05FOAI21X0P5H7L_Y_A0_AOI21BX0P5H7L_Y__DOT__outB = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2070670375241505365ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9259957976933077172ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y_B_NOR2X0P5H7L_Y_B_AOI21BX0P5H7L_Y__DOT__outB = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9441653112852033112ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_30___05FOAI2BB1X0P5H7L_Y_B0_OAI21X0P5H7L_Y_B0_AOI21X0P5H7L_Y_A0_AO22X0P5H7L_Y__DOT__OUT0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13993928829879086971ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11413646138939456832ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9437033157365278731ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____Vhsh5AzKVj3ffBaB1jy4WNvmlxsI__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11293468729438209147ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_9___05FMUX4X0P5H7L_A_Y_OA221X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5350453742341216414ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8445363585560943424ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16279798675915815868ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_OAI22X0P5H7L_Y_A0_OA221X0P5H7L_B0__DOT__outB = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5254820188550781187ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_19___05FOAI21X0P5H7L_Y_B0_OAI211X0P7H7L_Y_B0_OAO211X0P5H7L_Y__DOT__Y_row1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17693474078460762346ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_16___05FMUX4X0P5H7L_A_Y_OAI211X0P7H7L_A1_Y_OAOI211X0P5H7L_B0_Y_OAO211X0P5H7L_C0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6334489129227179627ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_A_AOI21BX0P5H7L_Y_B0N_OAI2BB1X0P5H7L_Y_A0N_OAO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6205392852410870552ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_3_A_NOR2X0P5H7L_Y_B_AND3X0P5H7L_Y_A_OAO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17509265647268045274ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_2__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18425314504560212016ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 576108715089050514ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAO211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4430071408682305376ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_5_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11934668759222805807ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17987262685137377695ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_3_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4187774122012734000ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2094936148191399574ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1171232216499516354ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_4_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4254120589648189583ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_2_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5632797796492611690ull);
    vlSelf->NPC_standalone__DOT__npc_MUX2X0P5H7L_Y_1_B_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2404472817724104928ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_4_A1_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6448371632173279851ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y_A1_AND2X0P5H7L_Y_B_OAI211X0P7H7L_Y_B0_XOR2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14653151189030563225ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAI2XB1X0P5H7L_Y_A0_XOR2X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8237761730691133978ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_15___05FAOI221X0P5H7L_B1_Y_AOI21X0P5H7L_A1_Y_AOAI211X0P5H7L_A0_Y_OA211X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12338891545243470914ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshJa8Yi2Da0IU4yltA87qYOmMx__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17959466746463526515ull);
    vlSelf->NPC_standalone__DOT__npc_OAI21X0P5H7L_Y_4_A1_OA22X0P5H7L_B1_A0_NOR3X0P5H7L_Y_C_OA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5939568446550865500ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A1_OAI211X0P7H7L_Y_C0_OAI211X0P7H7L_Y_A0_OA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13361987840499547088ull);
    vlSelf->NPC_standalone__DOT__npc_AOI21X0P5H7L_Y_2_A1_OR2X0P5H7L_Y_A_OA211X0P5H7L_Y_A0_OA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 317939652607723408ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_B_NAND2BX0P5H7L_Y_AN_OA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6766649780420534531ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18252064972068654692ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_B1_XNOR2X0P5H7L_Y_A_OAO211X0P5H7L_A0_C0_OA211X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12267768251379583243ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13385057332474166338ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___05FAOAI211X0P5H7L_Y_C0_OAI211X0P7H7L_Y_B0_OAI21X0P5H7L_Y_A1_OA22X0P5H7L_Y__DOT__outB = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8463814286113182935ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_19___05FMUX4X0P5H7L_A_Y_OAI221X0P5H7L_A1_Y_OAI21X0P5H7L_A1_Y_AND2X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17942733008885338008ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4BBX0P5H7L_AN_Y_NAND4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17519871532117274741ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_B0_NAND2X0P5H7L_Y_B_XOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8449056029297961083ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_4_A1_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9346610822875470876ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B___Vhsh0JNfn2GW8UANMg7bgQbxosuq__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12194593682788549667ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_OA22X0P5H7L_Y_1_A1_NOR2BX1H7L_AN_Z_OR2X0P5H7L_A_B_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1576630913555098617ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_1_A1_NOR2X0P5H7L_Y_A_NOR2X0P5H7L_Y_B_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6717324126071014274ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y_A1_OR3X0P5H7L_Y_A_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14244808229786369028ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_B0_OAI221X0P5H7L_Y_A0_AND2X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9923663556084109278ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_2_C0_AOI2XB1X0P5H7L_Y__DOT__outA1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4916274675460968108ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02ewdata_7___VhshsXbncZWv71mT04pmfoj3p1pw__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13726117477834705125ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_27___05FMUX4X0P5H7L_C_Y_OAI2BB1X0P5H7L_A0N_Y_AOI21X0P5H7L_B0_Y_OA31X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 189969047797495525ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshbhVhLZ1BOQHcwcZh5LYBRnx5__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7084209365371659819ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI2BB1X0P5H7L_Y_1_A1N_OA31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11278881329014541841ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y_1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5955401623928187395ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13114542560023578191ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y_A0_OR3X0P5H7L_Y_B_OA31X0P5H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3756888416956894947ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf____VhshgN5cKol3RLlto2mVhTcsASAs__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7191952892204273969ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO31X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1080228667626305410ull);
    vlSelf->NPC_standalone__DOT__wen_NAND3BBX0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8485635934802796938ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshxMZkfLeGCAMnlzBCyUYRel4t__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13456867374157693060ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh7mgFEud0M1HRo9YDnouzqshG__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16273116433777980121ull);
    vlSelf->NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshYZq0wC7ClD4fn82bxz2wPn9q__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12646802171774212546ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_2___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AOAI211X1P4H7L_A1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9581756155597634159ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_A_AOI21X0P5H7L_A1_A0_NAND3BBX0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4402425139217114430ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__A0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 934954417895501594ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4769121022352715497ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_3_B_XNOR2X0P5H7L_Y_A_AOAI211X1P4H7L_B0__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7766984705387622740ull);
    vlSelf->NPC_standalone__DOT__io_lsu_respValid_OAI2XB1X0P5H7L_A1N_Y_OA21X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11502160279074256331ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2704886627967405624ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10359344174773504832ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAOI211X0P5H7L_Y_C0_AOI211X0P5H7L_Y_A0_AO31X0P5H7L_Y_A2_AOAI211X1P4H7L_Y__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14710782799935575780ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6774127890956064378ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI21X0P5H7L_Y_1_A0_NOR3X0P5H7L_Y_C_AOA211X0P5H7L_Y_B0_AOAI211X1P4H7L_B0__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9154404531601874596ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OA21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10794390805213325166ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_12___05FMUX4X0P5H7L_A_Y_AOI22X0P5H7L_B0_Y_AO221X0P5H7L_B0__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7011398573015990642ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AOI22X0P5H7L_Y_1_B0_OAI21X0P5H7L_Y_A1_AO21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3869418117246938621ull);
    vlSelf->NPC_standalone__DOT__io_lsu_wdata_AO22X0P5H7L_Y_2_A0_OAI22X0P5H7L_Y_B0_AO21X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16561114089812736369ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5018769272056561156ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_6___05FMUX4X0P5H7L_C_Y_OAOI211X0P5H7L_A1_Y_AOI221X0P5H7L_B0_Y_OAOI211X1P4H7L_C0__DOT__C0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4894101988685878286ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_OR4X0P5H7L_C__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10078591615286489433ull);
    vlSelf->NPC_standalone__DOT__u_npc__02esize_NOR3X0P5H7L_Y_C_NAND4X0P5H7L_Y_D_NAND4X0P5H7L_D_Y_OAI21X0P5H7L_A1_Y_OR4X0P5H7L_A__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14930610388909689885ull);
    vlSelf->NPC_standalone__DOT__npc_OAI31X0P5H7L_Y_7_B0_NAND2X0P5H7L_Y_B_XNOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11973806579748216871ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y_C_AOAI211X0P5H7L_Y_A0_OAI21X0P5H7L_Y_B0_AOI32X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14860484854846559013ull);
    vlSelf->NPC_standalone__DOT__npc_MUXI2X0P5H7L_Y_4_B_XNOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18026686486936475792ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__B0_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14110030451855935151ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_OAI31X0P5H7L_Y_A2_OA211X0P5H7L_Y_B0_OAOI211X1P4H7L_C0__DOT__A1_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5629127117376571238ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AOI32X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3574420762195395868ull);
    vlSelf->NPC_standalone__DOT__io_lsu_addr_AO22X0P5H7L_Y_1_A1_XNOR3X0P5H7L_Y__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17222564598479105032ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eclkcycle_5___05Freg_p_D_NOR3X0P5H7L_Y_B_NOR2X0P5H7L_Y_A_NOR3BX0P5H7L_B__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1630812641186838697ull);
    vlSelf->NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_4___05FAOI221X0P5H7L_B1_Y_AOAI211X0P5H7L_A1_Y_AOAI211X0P5H7L_C0_Y_OAI22X1P4H7L_B1__DOT__Y = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17045360681817193741ull);
    vlSelf->__Vdfg_Regularize_16127 = 0;
    vlSelf->__Vdfg_Regularize_16128 = 0;
    vlSelf->__Vdfg_Regularize_16129 = 0;
    vlSelf->__Vdfg_Regularize_16130 = 0;
    vlSelf->__Vdfg_Regularize_16131 = 0;
    vlSelf->__Vdfg_Regularize_16133 = 0;
    vlSelf->__Vdfg_Regularize_16135 = 0;
    vlSelf->__Vdfg_Regularize_16136 = 0;
    vlSelf->__Vdfg_Regularize_16137 = 0;
    vlSelf->__Vdfg_Regularize_16138 = 0;
    vlSelf->__Vdfg_Regularize_16139 = 0;
    vlSelf->__Vdfg_Regularize_16140 = 0;
    vlSelf->__Vdfg_Regularize_16143 = 0;
    vlSelf->__Vdfg_Regularize_16144 = 0;
    vlSelf->__Vdfg_Regularize_16145 = 0;
    vlSelf->__Vdfg_Regularize_16148 = 0;
    vlSelf->__Vdfg_Regularize_16149 = 0;
    vlSelf->__Vdfg_Regularize_16151 = 0;
    vlSelf->__Vdfg_Regularize_16152 = 0;
    vlSelf->__Vdfg_Regularize_16153 = 0;
    vlSelf->__Vdfg_Regularize_16154 = 0;
    vlSelf->__Vdfg_Regularize_16155 = 0;
    vlSelf->__Vdfg_Regularize_16156 = 0;
    vlSelf->__Vdfg_Regularize_16157 = 0;
    vlSelf->__Vdfg_Regularize_16158 = 0;
    vlSelf->__Vdfg_Regularize_16159 = 0;
    vlSelf->__Vdfg_Regularize_16160 = 0;
    vlSelf->__Vdfg_Regularize_16161 = 0;
    vlSelf->__Vdfg_Regularize_16162 = 0;
    vlSelf->__Vdfg_Regularize_16163 = 0;
    vlSelf->__Vdfg_Regularize_16164 = 0;
    vlSelf->__Vdfg_Regularize_16165 = 0;
    vlSelf->__Vdfg_Regularize_16166 = 0;
    vlSelf->__Vdfg_Regularize_16167 = 0;
    vlSelf->__Vdfg_Regularize_16168 = 0;
    vlSelf->__Vdfg_Regularize_16169 = 0;
    vlSelf->__Vdfg_Regularize_16170 = 0;
    vlSelf->__Vdfg_Regularize_16171 = 0;
    vlSelf->__Vdfg_Regularize_16172 = 0;
    vlSelf->__Vdfg_Regularize_16173 = 0;
    vlSelf->__Vdfg_Regularize_16174 = 0;
    vlSelf->__Vdfg_Regularize_16175 = 0;
    vlSelf->__Vdfg_Regularize_16177 = 0;
    vlSelf->__Vdfg_Regularize_16178 = 0;
    vlSelf->__Vdfg_Regularize_16179 = 0;
    vlSelf->__Vdfg_Regularize_16180 = 0;
    vlSelf->__Vdfg_Regularize_16181 = 0;
    vlSelf->__Vdfg_Regularize_16182 = 0;
    vlSelf->__Vdfg_Regularize_16183 = 0;
    vlSelf->__Vdfg_Regularize_16186 = 0;
    vlSelf->__Vdfg_Regularize_16188 = 0;
    vlSelf->__Vdfg_Regularize_16189 = 0;
    vlSelf->__Vdfg_Regularize_16191 = 0;
    vlSelf->__Vdfg_Regularize_16193 = 0;
    vlSelf->__Vdfg_Regularize_16195 = 0;
    vlSelf->__Vdfg_Regularize_16196 = 0;
    vlSelf->__Vdfg_Regularize_16197 = 0;
    vlSelf->__Vdfg_Regularize_16200 = 0;
    vlSelf->__Vdfg_Regularize_16201 = 0;
    vlSelf->__Vdfg_Regularize_16202 = 0;
    vlSelf->__Vdfg_Regularize_16203 = 0;
    vlSelf->__Vdfg_Regularize_16204 = 0;
    vlSelf->__Vdfg_Regularize_16205 = 0;
    vlSelf->__Vdfg_Regularize_16206 = 0;
    vlSelf->__Vdfg_Regularize_16209 = 0;
    vlSelf->__Vdfg_Regularize_16210 = 0;
    vlSelf->__Vdfg_Regularize_16211 = 0;
    vlSelf->__Vdfg_Regularize_16212 = 0;
    vlSelf->__Vdfg_Regularize_16213 = 0;
    vlSelf->__Vdfg_Regularize_16214 = 0;
    vlSelf->__Vdfg_Regularize_16216 = 0;
    vlSelf->__Vdfg_Regularize_16217 = 0;
    vlSelf->__Vdfg_Regularize_16218 = 0;
    vlSelf->__Vdfg_Regularize_16219 = 0;
    vlSelf->__Vdfg_Regularize_16220 = 0;
    vlSelf->__Vdfg_Regularize_16221 = 0;
    vlSelf->__Vdfg_Regularize_16225 = 0;
    vlSelf->__Vdfg_Regularize_16226 = 0;
    vlSelf->__Vdfg_Regularize_16227 = 0;
    vlSelf->__Vdfg_Regularize_16230 = 0;
    vlSelf->__Vdfg_Regularize_16235 = 0;
    vlSelf->__Vdfg_Regularize_16236 = 0;
    vlSelf->__Vdfg_Regularize_16237 = 0;
    vlSelf->__Vdfg_Regularize_16239 = 0;
    vlSelf->__Vdfg_Regularize_16241 = 0;
    vlSelf->__Vdfg_Regularize_16242 = 0;
    vlSelf->__Vdfg_Regularize_16243 = 0;
    vlSelf->__Vdfg_Regularize_16244 = 0;
    vlSelf->__Vdfg_Regularize_16245 = 0;
    vlSelf->__Vdfg_Regularize_16246 = 0;
    vlSelf->__Vdfg_Regularize_16248 = 0;
    vlSelf->__Vdfg_Regularize_16250 = 0;
    vlSelf->__Vdfg_Regularize_16252 = 0;
    vlSelf->__Vdfg_Regularize_16254 = 0;
    vlSelf->__Vdfg_Regularize_16256 = 0;
    vlSelf->__Vdfg_Regularize_16257 = 0;
    vlSelf->__Vdfg_Regularize_16258 = 0;
    vlSelf->__Vdfg_Regularize_16259 = 0;
    vlSelf->__Vdfg_Regularize_16263 = 0;
    vlSelf->__Vdfg_Regularize_16264 = 0;
    vlSelf->__Vdfg_Regularize_16265 = 0;
    vlSelf->__Vdfg_Regularize_16266 = 0;
    vlSelf->__Vdfg_Regularize_16268 = 0;
    vlSelf->__Vdfg_Regularize_16269 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1122 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1123 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1124 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1125 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q_1126 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT___i0__DOT__Q_1127 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q_1128 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT___i0__DOT__Q_1129 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q_1130 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT___i0__DOT__Q_1131 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q_1132 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT___i0__DOT__Q_1133 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1134 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1135 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1136 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1137 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1138 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1139 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1140 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1141 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1142 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1143 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1144 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1145 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1146 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1147 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1148 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1149 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1150 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1151 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1152 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1153 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1154 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1155 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1156 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1157 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1158 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1159 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1160 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1161 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q_1162 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT___i0__DOT__Q_1163 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q_1164 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT___i0__DOT__Q_1165 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q_1166 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT___i0__DOT__Q_1167 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q_1168 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT___i0__DOT__Q_1169 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1170 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1171 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1172 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1173 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1174 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1175 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1176 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT___i0__DOT__Q_1177 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q_1178 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT___i0__DOT__Q_1179 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q_1180 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT___i0__DOT__Q_1181 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q_1182 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT___i0__DOT__Q_1183 = 0;
    vlSelf->__Vdly__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q_1184 = 0;
    vlSelf->__Vdly_Mask__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT___i0__DOT__Q_1185 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 2);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__io_ifu_respValid__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__io_ifu_rdata__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__io_lsu_respValid__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__io_lsu_rdata__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__dbg_raddr__0 = 0;
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 2);
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b9__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b8__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b7__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b6__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b5__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b4__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b3__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b31__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b30__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b2__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b29__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b28__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b27__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b26__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b25__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b24__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b23__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b22__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b21__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b20__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b1__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b19__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b18__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b17__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b16__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b15__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b14__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b13__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b12__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b11__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b10__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__u_npc__02eu_regfile__02erf__05b0__05d_0___05Freg_p__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clock__1 = 0;
    vlSelf->__Vtrigprevexpr_hd86786b3__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_Y___024_AND___05FB_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshV1BwBOH6XmVJxPlviK1PgkCe__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh9vi2YCnXPRq0NXDmBawdXofK__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshAfieLcGk6fKvzzG2URDR5rrw__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh2LpsDpAQ43nZgW0OuRwDRgOc__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_A___024_AND___05FA_B___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_Y___024_AND___05FB_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_B___024_AND___05FB_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshjq7Iiz4WwqV3M9OCMm6QmnnP__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshOgGouBByPWXAGHnoRhBqRHaB__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshikfyF98gmhQNbWg3A6BdBUCz__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhshoj6xS346CmV4eGx0hMu9A9ik__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_3_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_2_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024_AND___05FA_B___024_AND___05FY_A___024_AND___05FA_1_Y___024_AND___05FA_1_Y_ICGX0P5H7R_E__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshFAJSIdSTkVrQSrA1XMKbllRb__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___VhshkGEfkEaAeytIqroeB8ybsKSN__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh97s5IgsXcUdEN211UA0dm4mi__DOT__NOTIFIER__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__NPC_standalone__DOT__wen___024_AND___05FA_Y___024___Vhsh4GUufC7STfp4JcNFGwD2auME__DOT__NOTIFIER__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 2);
}
