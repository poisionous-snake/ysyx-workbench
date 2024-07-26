// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"

class VTop__Syms;

class VTop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    CData/*1:0*/ Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T;
    CData/*0:0*/ __Vtrigrprev__TOP__clock;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ Top__DOT__ifu__DOT__pc__DOT__pcReg;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_0;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_1;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_2;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_3;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_4;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_5;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_6;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_7;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_8;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_9;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_10;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_11;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_12;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_13;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_14;
    IData/*31:0*/ Top__DOT__idu__DOT__regs__DOT__regOfVec_15;
    IData/*31:0*/ Top__DOT__exu__DOT__alu__DOT__casez_tmp;
    IData/*31:0*/ Top__DOT__wbu__DOT___csr_io_o_RD;
    IData/*31:0*/ Top__DOT__wbu__DOT__casez_tmp;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mstatus;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mcause;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mtvec;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mepc;
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VTop___024root(VTop__Syms* symsp, const char* v__name);
    ~VTop___024root();
    VL_UNCOPYABLE(VTop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
