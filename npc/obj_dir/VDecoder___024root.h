// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VDecoder.h for the primary calling header

#ifndef VERILATED_VDECODER___024ROOT_H_
#define VERILATED_VDECODER___024ROOT_H_  // guard

#include "verilated.h"

class VDecoder__Syms;

class VDecoder___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_OUT8(io_rd,4,0);
    VL_OUT8(io_rs1,4,0);
    VL_OUT8(io_rs2,4,0);
    VL_OUT8(io_funct3,2,0);
    VL_OUT8(io_funct7,0,0);
    VL_OUT8(io_op,6,0);
    CData/*0:0*/ __VactContinue;
    VL_IN(io_Inst,31,0);
    VL_OUT(io_imm,24,0);
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    VDecoder__Syms* const vlSymsp;

    // CONSTRUCTORS
    VDecoder___024root(VDecoder__Syms* symsp, const char* v__name);
    ~VDecoder___024root();
    VL_UNCOPYABLE(VDecoder___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
