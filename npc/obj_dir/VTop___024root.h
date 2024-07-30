// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VTop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"

class VTop__Syms;
class VTop___024unit;


class VTop___024root final : public VerilatedModule {
  public:
    // CELLS
    VTop___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    CData/*3:0*/ Top__DOT__ifu__DOT__state;
    CData/*0:0*/ Top__DOT__ifu__DOT___state_T_3;
    CData/*0:0*/ Top__DOT__ifu__DOT___state_T_5;
    CData/*0:0*/ Top__DOT__ifu__DOT___state_T_7;
    CData/*0:0*/ Top__DOT__ifu__DOT__io_axi_arvalid_0;
    CData/*0:0*/ Top__DOT__ifu__DOT___GEN;
    CData/*3:0*/ Top__DOT__lsu__DOT__state;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_9;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_11;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_13;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_15;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_17;
    CData/*0:0*/ Top__DOT__lsu__DOT___state_T_19;
    CData/*3:0*/ Top__DOT__imem__DOT__state;
    CData/*0:0*/ Top__DOT__imem__DOT___state_T_3;
    CData/*0:0*/ Top__DOT__imem__DOT___state_T_5;
    CData/*0:0*/ Top__DOT__imem__DOT___state_T_9;
    CData/*0:0*/ Top__DOT__imem__DOT__io_axi_rvalid_0;
    CData/*3:0*/ Top__DOT__dmem__DOT__state;
    CData/*0:0*/ Top__DOT__dmem__DOT___state_T_5;
    CData/*0:0*/ Top__DOT__dmem__DOT___state_T_9;
    CData/*0:0*/ __Vtrigrprev__TOP__clock;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ Top__DOT__ifu__DOT__araddr;
    IData/*31:0*/ Top__DOT__ifu__DOT__pc__DOT__pcReg;
    IData/*31:0*/ Top__DOT__lsu__DOT__araddr;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mstatus;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mcause;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mtvec;
    IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mepc;
    IData/*31:0*/ Top__DOT__imem__DOT__inst_fetch__DOT__inst;
    IData/*31:0*/ Top__DOT__dmem__DOT__inst_fetch__DOT__inst;
    IData/*31:0*/ __Vfunc_paddr_read__0__Vfuncout;
    IData/*31:0*/ __Vfunc_paddr_read__1__Vfuncout;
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
