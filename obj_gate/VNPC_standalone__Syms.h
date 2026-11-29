// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VNPC_STANDALONE__SYMS_H_
#define VERILATED_VNPC_STANDALONE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VNPC_standalone.h"

// INCLUDE MODULE CLASSES
#include "VNPC_standalone___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) VNPC_standalone__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VNPC_standalone* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            VNPC_standalone___024root      TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    VNPC_standalone__Syms(VerilatedContext* contextp, VNPC_standalone* modelp, const char* namep, bool isRoot);
    ~VNPC_standalone__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
