// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VNPC_standalone__pch.h"

//============================================================
// Constructors

VNPC_standalone::VNPC_standalone(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VNPC_standalone{_vcontextp__, _vcname__, true} {}

VNPC_standalone::VNPC_standalone(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VNPC_standalone__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , clock{vlSymsp->vlInst.TOP.__VprimaryPorts.clock}
    , reset{vlSymsp->vlInst.TOP.__VprimaryPorts.reset}
    , io_ifu_reqValid{vlSymsp->vlInst.TOP.__VprimaryPorts.io_ifu_reqValid}
    , io_ifu_addr{vlSymsp->vlInst.TOP.__VprimaryPorts.io_ifu_addr}
    , io_ifu_respValid{vlSymsp->vlInst.TOP.__VprimaryPorts.io_ifu_respValid}
    , io_ifu_rdata{vlSymsp->vlInst.TOP.__VprimaryPorts.io_ifu_rdata}
    , io_lsu_reqValid{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_reqValid}
    , io_lsu_addr{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_addr}
    , io_lsu_size{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_size}
    , io_lsu_wen{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_wen}
    , io_lsu_wdata{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_wdata}
    , io_lsu_wmask{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_wmask}
    , io_lsu_respValid{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_respValid}
    , io_lsu_rdata{vlSymsp->vlInst.TOP.__VprimaryPorts.io_lsu_rdata}
    , dbg_raddr{vlSymsp->vlInst.TOP.__VprimaryPorts.dbg_raddr}
    , dbg_rdata{vlSymsp->vlInst.TOP.__VprimaryPorts.dbg_rdata}
    , pc{vlSymsp->vlInst.TOP.__VprimaryPorts.pc}
    , npc{vlSymsp->vlInst.TOP.__VprimaryPorts.npc}
    , is_ebreak{vlSymsp->vlInst.TOP.__VprimaryPorts.is_ebreak}
    , inst_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.inst_valid}
    , wen{vlSymsp->vlInst.TOP.__VprimaryPorts.wen}
    , next_state{vlSymsp->vlInst.TOP.__VprimaryPorts.next_state}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VNPC_standalone::VNPC_standalone(const char* _vcname__)
    : VNPC_standalone(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VNPC_standalone::~VNPC_standalone() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VNPC_standalone___024root___eval_debug_assertions(VNPC_standalone___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VNPC_standalone___024root___eval_static(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_initial(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD bool VNPC_standalone___024root___eval_stl(VNPC_standalone___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void VNPC_standalone___024root___eval_sample(VNPC_standalone___024root* vlSelf);
bool VNPC_standalone___024root___eval_ico(VNPC_standalone___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool VNPC_standalone___024root___eval_act(VNPC_standalone___024root* vlSelf);
bool VNPC_standalone___024root___eval_inact(VNPC_standalone___024root* vlSelf);
bool VNPC_standalone___024root___eval_nba(VNPC_standalone___024root* vlSelf);
bool VNPC_standalone___024root___eval_obs(VNPC_standalone___024root* vlSelf);
bool VNPC_standalone___024root___eval_react(VNPC_standalone___024root* vlSelf);
void VNPC_standalone___024root___eval_postponed(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_final(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__stl(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__ico(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__act(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__nba(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__obs(VNPC_standalone___024root* vlSelf);
VL_ATTR_COLD void VNPC_standalone___024root___eval_dump_triggers__react(VNPC_standalone___024root* vlSelf);

void VNPC_standalone::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VNPC_standalone::eval_step\n"); );
    m_evalLoop.eval();
}

void VNPC_standalone::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    VNPC_standalone___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void VNPC_standalone::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void VNPC_standalone::evalStatic() {
    VNPC_standalone___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void VNPC_standalone::evalInitial() {
    VNPC_standalone___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalStl(bool firstIteration) {
    return VNPC_standalone___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void VNPC_standalone::evalSample() {
    VNPC_standalone___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalIco(bool firstIteration) {
    return VNPC_standalone___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool VNPC_standalone::evalAct() {
    return VNPC_standalone___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalInact() {
    return VNPC_standalone___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalNba() {
    return VNPC_standalone___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalObs() {
    return VNPC_standalone___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool VNPC_standalone::evalReact() {
    return VNPC_standalone___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void VNPC_standalone::evalPostponed() {
    VNPC_standalone___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void VNPC_standalone::evalFinal() {
    VNPC_standalone___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersStl() {
    VNPC_standalone___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersIco() {
    VNPC_standalone___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersAct() {
    VNPC_standalone___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersNba() {
    VNPC_standalone___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersObs() {
    VNPC_standalone___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void VNPC_standalone::dumpTriggersReact() {
    VNPC_standalone___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool VNPC_standalone::eventsPending() { return false; }

uint64_t VNPC_standalone::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VNPC_standalone::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void VNPC_standalone::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VNPC_standalone::hierName() const { return vlSymsp->name(); }
const char* VNPC_standalone::modelName() const { return "VNPC_standalone"; }
unsigned VNPC_standalone::threads() const { return 1; }
void VNPC_standalone::prepareClone() const { contextp()->prepareClone(); }
void VNPC_standalone::atClone() const {
    contextp()->threadPoolpOnClone();
}
