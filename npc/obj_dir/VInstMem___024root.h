// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VInstMem.h for the primary calling header

#ifndef VERILATED_VINSTMEM___024ROOT_H_
#define VERILATED_VINSTMEM___024ROOT_H_  // guard

#include "verilated.h"

class VInstMem__Syms;

class VInstMem___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    CData/*0:0*/ __VactContinue;
    VL_IN(io_PC,31,0);
    VL_OUT(io_Inst,31,0);
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 256> InstMem__DOT__M_ext__DOT__Memory;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    VInstMem__Syms* const vlSymsp;

    // CONSTRUCTORS
    VInstMem___024root(VInstMem__Syms* symsp, const char* v__name);
    ~VInstMem___024root();
    VL_UNCOPYABLE(VInstMem___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
