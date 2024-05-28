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
    VL_OUT8(io_halt,0,0);
    CData/*3:0*/ Top__DOT___CtrlUnit_io_ALUCtrl;
    CData/*0:0*/ Top__DOT___CtrlUnit_io_RegWrite;
    CData/*4:0*/ Top__DOT____Vcellinp__RegFile__io_rs2;
    CData/*4:0*/ Top__DOT____Vcellinp__RegFile__io_rs1;
    CData/*0:0*/ Top__DOT__CtrlUnit__DOT___GEN;
    CData/*0:0*/ Top__DOT__CtrlUnit__DOT___GEN_0;
    CData/*0:0*/ Top__DOT__CtrlUnit__DOT__decodersignals_6;
    CData/*0:0*/ __Vtrigrprev__TOP__clock;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ Top__DOT___InstMem_ext_R0_data;
    IData/*31:0*/ Top__DOT___PCTarget_io_dnpc;
    IData/*31:0*/ Top__DOT___RegFile_io_OutData2;
    IData/*31:0*/ Top__DOT___Extend_io_ImmExt;
    IData/*31:0*/ Top__DOT____Vcellinp__RegFile__io_WriteData;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_0;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_1;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_2;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_3;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_4;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_5;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_6;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_7;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_8;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_9;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_10;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_11;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_12;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_13;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_14;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_15;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_16;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_17;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_18;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_19;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_20;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_21;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_22;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_23;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_24;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_25;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_26;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_27;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_28;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_29;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_30;
    IData/*31:0*/ Top__DOT__RegFile__DOT__regOfVec_31;
    IData/*31:0*/ Top__DOT__RegFile__DOT__casez_tmp;
    IData/*31:0*/ Top__DOT__RegFile__DOT__casez_tmp_0;
    IData/*31:0*/ Top__DOT__PC__DOT__pcReg;
    IData/*31:0*/ Top__DOT__ALU__DOT__casez_tmp;
    IData/*31:0*/ Top__DOT__ALU__DOT__data2;
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 256> Top__DOT__DataMem__DOT__M_ext__DOT__Memory;
    VlUnpacked<IData/*31:0*/, 256> Top__DOT__InstMem_ext__DOT__Memory;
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
