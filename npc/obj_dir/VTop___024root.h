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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clock,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(io_tmp_difftest,0,0);
        CData/*2:0*/ Top__DOT___idu_io_out_Ld_T;
        CData/*1:0*/ Top__DOT___idu_io_out_St_T;
        CData/*2:0*/ Top__DOT___idu_io_out_br_type;
        CData/*1:0*/ Top__DOT___idu_io_out_WB_Src;
        CData/*3:0*/ Top__DOT___idu_io_out_ALUCtrl;
        CData/*0:0*/ Top__DOT___idu_io_out_pc_sel;
        CData/*0:0*/ Top__DOT___idu_io_o_valid;
        CData/*0:0*/ Top__DOT___idu_io_o_ready;
        CData/*0:0*/ Top__DOT__ifu__DOT__io_o_valid_0;
        CData/*0:0*/ Top__DOT__ifu__DOT__io_axi_rready_0;
        CData/*0:0*/ Top__DOT__ifu__DOT__io_axi_arvalid_0;
        CData/*2:0*/ Top__DOT__ifu__DOT___dnpc_T_1;
        CData/*1:0*/ Top__DOT__ifu__DOT__m_state;
        CData/*1:0*/ Top__DOT__ifu__DOT__casez_tmp;
        CData/*0:0*/ Top__DOT__ifu__DOT___GEN;
        CData/*0:0*/ Top__DOT__ifu__DOT___GEN_0;
        CData/*0:0*/ Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0;
        CData/*0:0*/ Top__DOT__idu__DOT__ready;
        CData/*0:0*/ Top__DOT__idu__DOT__valid;
        CData/*0:0*/ Top__DOT__idu__DOT__m_state;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_1;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_3;
        CData/*5:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_7;
        CData/*6:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_14;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_15;
        CData/*6:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_21;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_34;
        CData/*7:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_44;
        CData/*1:0*/ Top__DOT__idu__DOT___output_orMatrixOutputs_T_19;
        CData/*4:0*/ Top__DOT__idu__DOT____Vcellinp__regs__io_rs2;
        CData/*4:0*/ Top__DOT__idu__DOT____Vcellinp__regs__io_rs1;
        CData/*0:0*/ Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h562311a4__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_habe40415__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h944b3323__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h574ea676__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_he1647bae__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0;
        CData/*3:0*/ Top__DOT__idu__DOT____VdfgTmp_hb3475881__0;
        CData/*5:0*/ Top__DOT__idu__DOT____VdfgTmp_h693514b8__0;
        CData/*6:0*/ Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0;
        CData/*1:0*/ Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0;
        CData/*1:0*/ Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h1bd4d9ea__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0;
        CData/*0:0*/ Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0;
        CData/*0:0*/ Top__DOT__idu__DOT__regs__DOT___GEN;
        CData/*0:0*/ Top__DOT__exu__DOT__ready;
    };
    struct {
        CData/*0:0*/ Top__DOT__exu__DOT__valid;
        CData/*0:0*/ Top__DOT__exu__DOT__m_state;
        CData/*0:0*/ Top__DOT__exu__DOT__io_o_ready_0;
        CData/*0:0*/ Top__DOT__exu__DOT__io_o_valid_0;
        CData/*0:0*/ Top__DOT__exu__DOT__alu__DOT___slt_result_T_4;
        CData/*0:0*/ Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2;
        CData/*0:0*/ Top__DOT__exu__DOT__alu__DOT__casez_tmp_0;
        CData/*0:0*/ Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20;
        CData/*0:0*/ Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0;
        CData/*0:0*/ Top__DOT__lsu__DOT__io_o_valid_0;
        CData/*0:0*/ Top__DOT__lsu__DOT__io_axi_bready_0;
        CData/*0:0*/ Top__DOT__lsu__DOT__io_axi_wvalid_0;
        CData/*0:0*/ Top__DOT__lsu__DOT__io_axi_rready_0;
        CData/*0:0*/ Top__DOT__lsu__DOT__io_axi_arvalid_0;
        CData/*2:0*/ Top__DOT__lsu__DOT__m_state;
        CData/*2:0*/ Top__DOT__lsu__DOT__casez_tmp;
        CData/*2:0*/ Top__DOT__lsu__DOT___m_state_T_17;
        CData/*0:0*/ Top__DOT__lsu__DOT___GEN;
        CData/*0:0*/ Top__DOT__lsu__DOT___GEN_0;
        CData/*0:0*/ Top__DOT__lsu__DOT____VdfgTmp_hb24b165a__0;
        CData/*0:0*/ Top__DOT__lsu__DOT____VdfgTmp_he3f271c3__0;
        CData/*0:0*/ Top__DOT__wbu__DOT__io_o_ready_0;
        CData/*0:0*/ Top__DOT__wbu__DOT__ready;
        CData/*0:0*/ Top__DOT__wbu__DOT__valid;
        CData/*0:0*/ Top__DOT__wbu__DOT__m_state;
        CData/*0:0*/ Top__DOT__wbu__DOT___m_state_T_1;
        CData/*1:0*/ Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T;
        CData/*2:0*/ Top__DOT__imem__DOT__state;
        CData/*0:0*/ Top__DOT__imem__DOT___state_T_13;
        CData/*0:0*/ Top__DOT__imem__DOT___state_T_15;
        CData/*0:0*/ Top__DOT__imem__DOT___state_T_17;
        CData/*0:0*/ Top__DOT__imem__DOT___state_T_19;
        CData/*0:0*/ Top__DOT__imem__DOT___state_T_21;
        CData/*0:0*/ Top__DOT__imem__DOT___GEN;
        CData/*0:0*/ Top__DOT__imem__DOT__io_axi_arready_0;
        CData/*0:0*/ Top__DOT__imem__DOT__io_axi_rvalid_0;
        CData/*0:0*/ Top__DOT__imem__DOT____VdfgTmp_h307e26ae__0;
        CData/*0:0*/ Top__DOT__imem__DOT____VdfgTmp_hf800f856__0;
        CData/*2:0*/ Top__DOT__dmem__DOT__state;
        CData/*0:0*/ Top__DOT__dmem__DOT___state_T_13;
        CData/*0:0*/ Top__DOT__dmem__DOT___state_T_15;
        CData/*0:0*/ Top__DOT__dmem__DOT___state_T_17;
        CData/*0:0*/ Top__DOT__dmem__DOT___state_T_19;
        CData/*0:0*/ Top__DOT__dmem__DOT___state_T_21;
        CData/*0:0*/ Top__DOT__dmem__DOT__io_axi_wready_0;
        CData/*0:0*/ Top__DOT__dmem__DOT__io_axi_bvalid_0;
        CData/*0:0*/ Top__DOT__dmem__DOT___GEN;
        CData/*0:0*/ Top__DOT__dmem__DOT__io_axi_arready_0;
        CData/*0:0*/ Top__DOT__dmem__DOT__io_axi_rvalid_0;
        CData/*0:0*/ Top__DOT__dmem__DOT____VdfgTmp_h307e26ae__0;
        CData/*0:0*/ Top__DOT__dmem__DOT____VdfgTmp_hf800f856__0;
        CData/*0:0*/ __VdfgTmp_he69d2776__0;
        CData/*0:0*/ __Vtrigrprev__TOP__clock;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ Top__DOT___idu_io_CSR_rs;
        SData/*15:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_12;
        SData/*13:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_13;
        SData/*9:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_20;
        SData/*9:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_33;
        SData/*9:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_37;
        SData/*14:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_47;
        SData/*8:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_55;
        IData/*31:0*/ Top__DOT___wbu_io_WB_o_Result;
        IData/*31:0*/ Top__DOT___idu_io_o_ImmExt;
    };
    struct {
        IData/*31:0*/ Top__DOT__ifu__DOT__out;
        IData/*31:0*/ Top__DOT__ifu__DOT__araddr;
        IData/*31:0*/ Top__DOT__ifu__DOT__rdata;
        IData/*31:0*/ Top__DOT__ifu__DOT__pc__DOT__pcReg;
        IData/*31:0*/ Top__DOT__idu__DOT__RD1;
        IData/*31:0*/ Top__DOT__idu__DOT__RD2;
        IData/*31:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_24;
        IData/*31:0*/ Top__DOT__idu__DOT___output_andMatrixOutputs_T_58;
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
        IData/*31:0*/ Top__DOT__exu__DOT__alu_result;
        IData/*31:0*/ Top__DOT__exu__DOT____Vcellinp__alu__io_data2;
        IData/*31:0*/ Top__DOT__exu__DOT____Vcellinp__alu__io_data1;
        IData/*31:0*/ Top__DOT__lsu__DOT__awaddr;
        IData/*31:0*/ Top__DOT__lsu__DOT__araddr;
        IData/*31:0*/ Top__DOT__lsu__DOT__wdata;
        IData/*31:0*/ Top__DOT__lsu__DOT__wstrb;
        IData/*31:0*/ Top__DOT__wbu__DOT___csr_io_o_RD;
        IData/*31:0*/ Top__DOT__wbu__DOT__WB_o_Result;
        IData/*31:0*/ Top__DOT__wbu__DOT__casez_tmp;
        IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mstatus;
        IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mcause;
        IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mtvec;
        IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT__mepc;
        IData/*31:0*/ Top__DOT__wbu__DOT__csr__DOT___GEN;
        IData/*31:0*/ Top__DOT__imem__DOT___data_fetch_inst;
        IData/*31:0*/ Top__DOT__imem__DOT__rdata;
        IData/*31:0*/ Top__DOT__imem__DOT____Vcellinp__kernel__addr;
        IData/*31:0*/ Top__DOT__imem__DOT__kernel__DOT__rdata;
        IData/*31:0*/ Top__DOT__dmem__DOT___data_fetch_inst;
        IData/*31:0*/ Top__DOT__dmem__DOT__rdata;
        IData/*31:0*/ Top__DOT__dmem__DOT____Vcellinp__kernel__addr;
        IData/*31:0*/ Top__DOT__dmem__DOT__kernel__DOT__rdata;
        IData/*31:0*/ __Vfunc_paddr_read__1__Vfuncout;
        IData/*31:0*/ __Vfunc_paddr_read__2__Vfuncout;
        IData/*31:0*/ __Vfunc_paddr_read__4__Vfuncout;
        IData/*31:0*/ __Vfunc_paddr_read__5__Vfuncout;
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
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
