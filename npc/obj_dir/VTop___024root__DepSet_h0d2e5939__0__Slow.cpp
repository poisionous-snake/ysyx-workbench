// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop___024root.h"

VL_ATTR_COLD void VTop___024root___eval_static(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_static\n"); );
}

VL_ATTR_COLD void VTop___024root___eval_initial(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__Top__DOT__ifu__DOT__io_o_ready_0 
        = vlSelf->Top__DOT__ifu__DOT__io_o_ready_0;
    vlSelf->__Vtrigrprev__TOP__Top__DOT__ifu__DOT__io_o_valid_0 
        = vlSelf->Top__DOT__ifu__DOT__io_o_valid_0;
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
}

VL_ATTR_COLD void VTop___024root___eval_final(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_final\n"); );
}

VL_ATTR_COLD void VTop___024root___eval_triggers__stl(VTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__stl(VTop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VTop___024root___eval_stl(VTop___024root* vlSelf);

VL_ATTR_COLD void VTop___024root___eval_settle(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VTop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VTop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 53, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VTop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__stl(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
    if (vlSelf->__VstlTriggered.at(1U)) {
        VL_DBG_MSGF("         'stl' region trigger index 1 is active: @([hybrid] Top.ifu.io_o_ready_0)\n");
    }
    if (vlSelf->__VstlTriggered.at(2U)) {
        VL_DBG_MSGF("         'stl' region trigger index 2 is active: @([hybrid] Top.ifu.io_o_valid_0)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTop___024root___stl_sequent__TOP__0(VTop___024root* vlSelf);
void VTop___024root___act_sequent__TOP__0(VTop___024root* vlSelf);
void VTop___024root___act_sequent__TOP__1(VTop___024root* vlSelf);
void VTop___024root___act_comb__TOP__0(VTop___024root* vlSelf);

VL_ATTR_COLD void VTop___024root___eval_stl(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VTop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
    if ((vlSelf->__VstlTriggered.at(0U) | vlSelf->__VstlTriggered.at(1U))) {
        VTop___024root___act_sequent__TOP__0(vlSelf);
    }
    if ((vlSelf->__VstlTriggered.at(0U) | vlSelf->__VstlTriggered.at(2U))) {
        VTop___024root___act_sequent__TOP__1(vlSelf);
    }
    if (((vlSelf->__VstlTriggered.at(0U) | vlSelf->__VstlTriggered.at(1U)) 
         | vlSelf->__VstlTriggered.at(2U))) {
        VTop___024root___act_comb__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__act(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([hybrid] Top.ifu.io_o_ready_0)\n");
    }
    if (vlSelf->__VactTriggered.at(1U)) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([hybrid] Top.ifu.io_o_valid_0)\n");
    }
    if (vlSelf->__VactTriggered.at(2U)) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__nba(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([hybrid] Top.ifu.io_o_ready_0)\n");
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([hybrid] Top.ifu.io_o_valid_0)\n");
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTop___024root___ctor_var_reset(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT___idu_io_out_br_type = VL_RAND_RESET_I(3);
    vlSelf->Top__DOT___idu_io_out_WB_Src = VL_RAND_RESET_I(2);
    vlSelf->Top__DOT___idu_io_out_ALUCtrl = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT___idu_io_out_pc_sel = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT___idu_io_o_ImmExt = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT___idu_io_CSR_rs = VL_RAND_RESET_I(12);
    vlSelf->Top__DOT___idu_io_o_valid = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT___idu_io_o_ready = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT__io_o_ready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT__io_o_valid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT___dnpc_T_1 = VL_RAND_RESET_I(3);
    vlSelf->Top__DOT__ifu__DOT__m_state = VL_RAND_RESET_I(2);
    vlSelf->Top__DOT__ifu__DOT__araddr = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__ifu__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__ifu__DOT__casez_tmp = VL_RAND_RESET_I(2);
    vlSelf->Top__DOT__ifu__DOT___GEN_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__ifu__DOT____Vcellinp__pc__io_dnpc = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0 = 0;
    vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__idu__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__idu__DOT__RD1 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__RD2 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__m_state = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1 = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3 = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7 = VL_RAND_RESET_I(6);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12 = VL_RAND_RESET_I(16);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13 = VL_RAND_RESET_I(14);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14 = VL_RAND_RESET_I(7);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15 = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20 = VL_RAND_RESET_I(10);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21 = VL_RAND_RESET_I(7);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33 = VL_RAND_RESET_I(10);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34 = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37 = VL_RAND_RESET_I(10);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44 = VL_RAND_RESET_I(8);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47 = VL_RAND_RESET_I(15);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55 = VL_RAND_RESET_I(9);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19 = VL_RAND_RESET_I(2);
    vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 = VL_RAND_RESET_I(5);
    vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 = VL_RAND_RESET_I(5);
    vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1bd4d9ea__0 = 0;
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0 = 0;
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__exu__DOT__m_state = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__io_o_ready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__io_o_valid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0 = 0;
    vlSelf->Top__DOT__lsu__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__m_state = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__io_o_ready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__io_o_valid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT__lsu__DOT___state_T_10 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT___state_T_12 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT___state_T_14 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT___state_T_16 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT___state_T_18 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__araddr = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT___GEN = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__lsu__DOT____VdfgTmp_h11329dc6__0 = 0;
    vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__wbu__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__wbu__DOT__m_state = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__wbu__DOT__io_o_ready_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__wbu__DOT__io_o_valid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__wbu__DOT__casez_tmp = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T = VL_RAND_RESET_I(2);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__imem__DOT___data_fetch_inst = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__imem__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__imem__DOT__w_state = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT__imem__DOT___w_state_T_6 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__imem__DOT___w_state_T_10 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__imem__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT__imem__DOT___state_T_3 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__imem__DOT___state_T_5 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__imem__DOT___state_T_9 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT___data_fetch_inst = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__dmem__DOT__rdata = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__dmem__DOT__w_state = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT__dmem__DOT___w_state_T_4 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT___w_state_T_6 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT___w_state_T_10 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT__state = VL_RAND_RESET_I(4);
    vlSelf->Top__DOT__dmem__DOT___state_T_3 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT___state_T_5 = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT__dmem__DOT___state_T_9 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgTmp_he69d2776__0 = 0;
    vlSelf->__Vfunc_paddr_read__1__Vfuncout = 0;
    vlSelf->__Vfunc_paddr_read__2__Vfuncout = 0;
    vlSelf->__Vtrigrprev__TOP__Top__DOT__ifu__DOT__io_o_ready_0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigrprev__TOP__Top__DOT__ifu__DOT__io_o_valid_0 = VL_RAND_RESET_I(1);
    vlSelf->__VstlDidInit = 0;
    vlSelf->__Vtrigrprev__TOP__clock = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
