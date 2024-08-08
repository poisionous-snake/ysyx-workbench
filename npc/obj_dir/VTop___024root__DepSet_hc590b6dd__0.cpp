// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop__Syms.h"
#include "VTop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__act(VTop___024root* vlSelf);
#endif  // VL_DEBUG

void VTop___024root___eval_triggers__act(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock)));
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(IData/*31:0*/ raddr, IData/*31:0*/ &paddr_read__Vfuncrtn);
void VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ wmask);
void VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit();

VL_INLINE_OPT void VTop___024root___nba_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0;
    CData/*0:0*/ __Vdly__Top__DOT__idu__DOT__m_state;
    __Vdly__Top__DOT__idu__DOT__m_state = 0;
    CData/*0:0*/ __Vdly__Top__DOT__exu__DOT__m_state;
    __Vdly__Top__DOT__exu__DOT__m_state = 0;
    IData/*31:0*/ __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus;
    __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = 0;
    // Body
    __Vdly__Top__DOT__exu__DOT__m_state = vlSelf->Top__DOT__exu__DOT__m_state;
    __Vdly__Top__DOT__idu__DOT__m_state = vlSelf->Top__DOT__idu__DOT__m_state;
    __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
    vlSelf->Top__DOT__wbu__DOT__m_state = (1U & ((~ (IData)(vlSelf->reset)) 
                                                 & ((IData)(vlSelf->Top__DOT__wbu__DOT__m_state)
                                                     ? 
                                                    (~ (IData)(vlSelf->io_tmp_difftest))
                                                     : (IData)(vlSelf->Top__DOT__wbu__DOT___m_state_T_1))));
    if (vlSelf->reset) {
        vlSelf->Top__DOT__exu__DOT__ready = vlSelf->Top__DOT__exu__DOT__io_o_ready_0;
        vlSelf->Top__DOT__idu__DOT__valid = vlSelf->Top__DOT__ifu__DOT__io_o_valid_0;
        vlSelf->Top__DOT__idu__DOT__ready = vlSelf->Top__DOT___idu_io_o_ready;
        vlSelf->Top__DOT__exu__DOT__valid = vlSelf->Top__DOT___idu_io_o_valid;
        vlSelf->Top__DOT__wbu__DOT__valid = vlSelf->Top__DOT__lsu__DOT__io_o_valid_0;
        vlSelf->Top__DOT__wbu__DOT__ready = vlSelf->Top__DOT__wbu__DOT__io_o_ready_0;
        __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = 0x1800U;
    } else {
        vlSelf->Top__DOT__exu__DOT__ready = 0U;
        vlSelf->Top__DOT__idu__DOT__valid = 0U;
        vlSelf->Top__DOT__idu__DOT__ready = 0U;
        vlSelf->Top__DOT__exu__DOT__valid = 0U;
        vlSelf->Top__DOT__wbu__DOT__valid = 0U;
        vlSelf->Top__DOT__wbu__DOT__ready = 0U;
        if ((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)) {
            __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus 
                = (0x80U | ((0xffffe000U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus) 
                            | ((0x700U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus) 
                               | ((0x70U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus) 
                                  | ((8U & (vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus 
                                            >> 4U)) 
                                     | (7U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus))))));
        } else if ((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)) {
            __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus 
                = (0x1800U | ((0xffffe000U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus) 
                              | ((0x700U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus) 
                                 | ((0x80U & (vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus 
                                              << 4U)) 
                                    | (0x77U & vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus)))));
        } else if ((0x300U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
            __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus 
                = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                   | vlSelf->Top__DOT__idu__DOT__RD1);
        }
    }
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus = __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus;
    vlSelf->Top__DOT__wbu__DOT__io_o_ready_0 = (1U 
                                                & ((~ (IData)(vlSelf->Top__DOT__wbu__DOT__m_state)) 
                                                   | ((~ (IData)(vlSelf->Top__DOT__wbu__DOT__m_state)) 
                                                      & (IData)(vlSelf->Top__DOT__wbu__DOT__ready))));
    if (vlSelf->reset) {
        __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0x80000000U;
        vlSelf->Top__DOT__dmem__DOT__rdata = 0U;
        vlSelf->Top__DOT__lsu__DOT__wstrb = 0U;
        vlSelf->Top__DOT__ifu__DOT__araddr = 0U;
        vlSelf->Top__DOT__wbu__DOT__WB_o_Result = 0U;
        vlSelf->Top__DOT__imem__DOT__state = 0U;
    } else {
        if ((1U & (~ ((0U != (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)) 
                      | (~ (IData)(vlSelf->io_tmp_difftest)))))) {
            __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg 
                = (((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                    | ((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                       | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)))
                    ? (((7U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                        | ((5U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                           | ((3U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                              | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)))))
                        ? ((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                            ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                            : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                : 0U)) : ((2U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                           ? vlSelf->Top__DOT__exu__DOT__alu_result
                                           : ((4U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                               ? (vlSelf->Top__DOT___idu_io_o_ImmExt 
                                                  + vlSelf->Top__DOT__ifu__DOT__out)
                                               : 0U)))
                    : ((IData)(4U) + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg));
        }
        vlSelf->Top__DOT__dmem__DOT__rdata = vlSelf->Top__DOT__dmem__DOT___data_fetch_inst;
        if ((1U & (~ (IData)(vlSelf->Top__DOT__lsu__DOT___GEN_0)))) {
            vlSelf->Top__DOT__lsu__DOT__wstrb = ((2U 
                                                  == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                                  ? 1U
                                                  : 
                                                 (((1U 
                                                    == (IData)(vlSelf->Top__DOT___idu_io_out_St_T)) 
                                                   | (0U 
                                                      != (IData)(vlSelf->Top__DOT___idu_io_out_St_T)))
                                                   ? 3U
                                                   : 0xfU));
        }
        if ((1U & (~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN_0)))) {
            vlSelf->Top__DOT__ifu__DOT__araddr = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
        }
        if (vlSelf->Top__DOT__wbu__DOT___m_state_T_1) {
            vlSelf->Top__DOT__wbu__DOT__WB_o_Result 
                = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
        }
        vlSelf->Top__DOT__imem__DOT__state = ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_21)
                                               ? (2U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0) 
                                                       & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0))) 
                                                     << 1U))
                                               : ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_19)
                                                   ? 
                                                  (((IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0) 
                                                    & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_arready_0))
                                                    ? 2U
                                                    : 1U)
                                                   : 
                                                  ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_17)
                                                    ? 4U
                                                    : 
                                                   ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_15)
                                                     ? 3U
                                                     : 
                                                    (((IData)(vlSelf->Top__DOT__imem__DOT___state_T_13) 
                                                      & (IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0))
                                                      ? 
                                                     (1U 
                                                      | (2U 
                                                         & ((~ (IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0)) 
                                                            << 1U)))
                                                      : 0U)))));
    }
    vlSelf->Top__DOT__imem__DOT___state_T_21 = (2U 
                                                == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_19 = (1U 
                                                == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_17 = (4U 
                                                == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_15 = (3U 
                                                == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_13 = (0U 
                                                == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT____Vcellinp__kernel__addr 
        = (((3U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
            | (0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))
            ? vlSelf->Top__DOT__ifu__DOT__araddr : 0U);
    vlSelf->Top__DOT__imem__DOT____VdfgTmp_h307e26ae__0 
        = ((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
           | (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__imem__DOT____VdfgTmp_hf800f856__0 
        = ((3U == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
           | (4U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT__state = ((IData)(vlSelf->reset)
                                           ? 0U : ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_21)
                                                    ? 
                                                   (2U 
                                                    & ((~ 
                                                        ((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_rready_0) 
                                                         & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_rvalid_0))) 
                                                       << 1U))
                                                    : 
                                                   ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_19)
                                                     ? 
                                                    (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0) 
                                                      & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_arready_0))
                                                      ? 2U
                                                      : 1U)
                                                     : 
                                                    ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_17)
                                                      ? 
                                                     (4U 
                                                      & ((~ 
                                                          ((IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0) 
                                                           & (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0))) 
                                                         << 2U))
                                                      : 
                                                     ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_15)
                                                       ? 
                                                      (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0) 
                                                        & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_wready_0))
                                                        ? 4U
                                                        : 3U)
                                                       : 
                                                      (((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_13) 
                                                        & ((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0) 
                                                           | (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0)))
                                                        ? 
                                                       (1U 
                                                        | (2U 
                                                           & ((~ (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0)) 
                                                              << 1U)))
                                                        : 0U))))));
    vlSelf->Top__DOT__dmem__DOT___state_T_21 = (2U 
                                                == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_19 = (1U 
                                                == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_17 = (4U 
                                                == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_15 = (3U 
                                                == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_13 = (0U 
                                                == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT__io_axi_wready_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
         & (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT____VdfgTmp_h307e26ae__0 
        = ((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
           | (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT____VdfgTmp_hf800f856__0 
        = ((3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
           | (4U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    if (vlSelf->reset) {
        vlSelf->Top__DOT__lsu__DOT__awaddr = 0U;
        vlSelf->Top__DOT__lsu__DOT__araddr = 0U;
        vlSelf->Top__DOT__lsu__DOT__wdata = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelf->Top__DOT__lsu__DOT___GEN_0)))) {
            vlSelf->Top__DOT__lsu__DOT__awaddr = vlSelf->Top__DOT__exu__DOT__alu_result;
            vlSelf->Top__DOT__lsu__DOT__wdata = vlSelf->Top__DOT__idu__DOT__RD2;
        }
        if ((1U & (~ ((0U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)) 
                      | (1U != (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)))))) {
            vlSelf->Top__DOT__lsu__DOT__araddr = vlSelf->Top__DOT__exu__DOT__alu_result;
        }
        if ((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)) {
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = 0xbU;
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc 
                = vlSelf->Top__DOT__ifu__DOT__out;
        } else {
            if ((0x342U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
                vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause 
                    = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                       | vlSelf->Top__DOT__idu__DOT__RD1);
            }
            if ((0x341U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
                vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc 
                    = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                       | vlSelf->Top__DOT__idu__DOT__RD1);
            }
        }
        if ((0x305U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec 
                = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                   | vlSelf->Top__DOT__idu__DOT__RD1);
        }
    }
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__lsu__DOT__araddr, vlSelf->__Vfunc_paddr_read__4__Vfuncout);
    vlSelf->Top__DOT__dmem__DOT___data_fetch_inst = vlSelf->__Vfunc_paddr_read__4__Vfuncout;
    vlSelf->Top__DOT__dmem__DOT____Vcellinp__kernel__addr 
        = (((3U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
            | (0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))
            ? vlSelf->Top__DOT__lsu__DOT__araddr : vlSelf->Top__DOT__lsu__DOT__awaddr);
    vlSelf->Top__DOT__imem__DOT__io_axi_arready_0 = 
        ((~ ((IData)(vlSelf->Top__DOT__imem__DOT____VdfgTmp_h307e26ae__0) 
             | (4U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))) 
         & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__imem__DOT___GEN = ((IData)(vlSelf->Top__DOT__imem__DOT____VdfgTmp_hf800f856__0) 
                                         | (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0 = 
        ((~ (IData)(vlSelf->Top__DOT__dmem__DOT____VdfgTmp_h307e26ae__0)) 
         & (4U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT__io_axi_arready_0 = 
        ((~ ((IData)(vlSelf->Top__DOT__dmem__DOT____VdfgTmp_h307e26ae__0) 
             | (4U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))) 
         & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT___GEN = ((IData)(vlSelf->Top__DOT__dmem__DOT____VdfgTmp_hf800f856__0) 
                                         | (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    if (vlSelf->reset) {
        vlSelf->Top__DOT__exu__DOT__alu_result = 0U;
        __Vdly__Top__DOT__exu__DOT__m_state = 0U;
        vlSelf->Top__DOT__exu__DOT__m_state = __Vdly__Top__DOT__exu__DOT__m_state;
        vlSelf->Top__DOT__ifu__DOT__out = 0U;
        vlSelf->Top__DOT__idu__DOT__RD1 = 0U;
        vlSelf->Top__DOT__idu__DOT__RD2 = 0U;
        __Vdly__Top__DOT__idu__DOT__m_state = 0U;
    } else {
        if (((IData)(vlSelf->Top__DOT__exu__DOT__m_state) 
             & (0U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)))) {
            vlSelf->Top__DOT__exu__DOT__alu_result 
                = ((8U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                    ? ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                        ? 1U : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                 ? 1U : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                          ? ((0x1fU 
                                              >= (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                              ? VL_SHIFTRS_III(32,32,32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, 
                                                               (0x1fU 
                                                                & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                              : (- 
                                                 (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                  >> 0x1fU)))
                                          : ((0x1fU 
                                              >= (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                              ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 >> 
                                                 (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                              : 0U))))
                    : ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                        ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                            ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                   << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                   ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                            : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                   | vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                                : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                   & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))
                        : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                            ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)
                                : (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4))
                            : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                               + (((- (IData)((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))) 
                                   ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2) 
                                  + (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))))));
        }
        __Vdly__Top__DOT__exu__DOT__m_state = (1U & 
                                               ((IData)(vlSelf->Top__DOT__exu__DOT__m_state)
                                                 ? 
                                                (~ 
                                                 ((IData)(vlSelf->Top__DOT__exu__DOT__io_o_valid_0) 
                                                  & (0U 
                                                     == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))))
                                                 : 
                                                ((IData)(vlSelf->Top__DOT___idu_io_o_valid) 
                                                 & (IData)(vlSelf->Top__DOT__exu__DOT__io_o_ready_0))));
        vlSelf->Top__DOT__exu__DOT__m_state = __Vdly__Top__DOT__exu__DOT__m_state;
        if ((1U & (~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN_0)))) {
            vlSelf->Top__DOT__ifu__DOT__out = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
        }
        if (vlSelf->Top__DOT__idu__DOT__m_state) {
            vlSelf->Top__DOT__idu__DOT__RD1 = ((0U 
                                                == 
                                                ((0x7fU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                                  ? 0U
                                                  : 
                                                 (0xfU 
                                                  & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0xfU))))
                                                ? 0U
                                                : (
                                                   (8U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))));
            vlSelf->Top__DOT__idu__DOT__RD2 = ((0U 
                                                == 
                                                ((0x7fU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                                  ? 0U
                                                  : 
                                                 (0xfU 
                                                  & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0x14U))))
                                                ? 0U
                                                : (
                                                   (8U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                       ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                       : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))));
            __Vdly__Top__DOT__idu__DOT__m_state = (1U 
                                                   & (~ 
                                                      ((IData)(vlSelf->Top__DOT___idu_io_o_valid) 
                                                       & (IData)(vlSelf->Top__DOT__exu__DOT__io_o_ready_0))));
        } else {
            __Vdly__Top__DOT__idu__DOT__m_state = ((IData)(vlSelf->Top__DOT__ifu__DOT__io_o_valid_0) 
                                                   & (IData)(vlSelf->Top__DOT___idu_io_o_ready));
        }
    }
    if (((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
         & ((IData)(vlSelf->Top__DOT__imem__DOT___GEN) 
            | (2U == (IData)(vlSelf->Top__DOT__imem__DOT__state))))) {
        VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__imem__DOT____Vcellinp__kernel__addr, vlSelf->__Vfunc_paddr_read__2__Vfuncout);
        vlSelf->Top__DOT__imem__DOT__kernel__DOT__rdata 
            = vlSelf->__Vfunc_paddr_read__2__Vfuncout;
        if (((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
             & (IData)(vlSelf->Top__DOT__imem__DOT____VdfgTmp_hf800f856__0))) {
            VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(vlSelf->Top__DOT__imem__DOT____Vcellinp__kernel__addr, 0U, 0U);
        }
    } else {
        vlSelf->Top__DOT__imem__DOT__kernel__DOT__rdata = 0U;
    }
    vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0 = 
        ((~ ((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
             | (IData)(vlSelf->Top__DOT__imem__DOT___GEN))) 
         & (2U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    if (((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
         & ((IData)(vlSelf->Top__DOT__dmem__DOT___GEN) 
            | (2U == (IData)(vlSelf->Top__DOT__dmem__DOT__state))))) {
        VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__dmem__DOT____Vcellinp__kernel__addr, vlSelf->__Vfunc_paddr_read__5__Vfuncout);
        vlSelf->Top__DOT__dmem__DOT__kernel__DOT__rdata 
            = vlSelf->__Vfunc_paddr_read__5__Vfuncout;
        if (((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
             & (IData)(vlSelf->Top__DOT__dmem__DOT____VdfgTmp_hf800f856__0))) {
            VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(vlSelf->Top__DOT__dmem__DOT____Vcellinp__kernel__addr, vlSelf->Top__DOT__lsu__DOT__wdata, 
                                                                    (0xfU 
                                                                     & vlSelf->Top__DOT__lsu__DOT__wstrb));
        }
    } else {
        vlSelf->Top__DOT__dmem__DOT__kernel__DOT__rdata = 0U;
    }
    vlSelf->Top__DOT__dmem__DOT__io_axi_rvalid_0 = 
        ((~ ((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
             | (IData)(vlSelf->Top__DOT__dmem__DOT___GEN))) 
         & (2U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)));
    vlSelf->Top__DOT__exu__DOT__io_o_valid_0 = ((IData)(vlSelf->Top__DOT__exu__DOT__m_state) 
                                                & ((IData)(vlSelf->Top__DOT__exu__DOT__m_state) 
                                                   | (IData)(vlSelf->Top__DOT__exu__DOT__valid)));
    vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg = __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    vlSelf->Top__DOT__exu__DOT__io_o_ready_0 = (1U 
                                                & ((~ (IData)(vlSelf->Top__DOT__exu__DOT__m_state)) 
                                                   | ((~ (IData)(vlSelf->Top__DOT__exu__DOT__m_state)) 
                                                      & (IData)(vlSelf->Top__DOT__exu__DOT__ready))));
    vlSelf->Top__DOT__idu__DOT__m_state = __Vdly__Top__DOT__idu__DOT__m_state;
    vlSelf->Top__DOT___idu_io_o_valid = ((IData)(vlSelf->Top__DOT__idu__DOT__m_state) 
                                         & ((IData)(vlSelf->Top__DOT__idu__DOT__m_state) 
                                            | (IData)(vlSelf->Top__DOT__idu__DOT__valid)));
    vlSelf->Top__DOT___idu_io_o_ready = (1U & ((~ (IData)(vlSelf->Top__DOT__idu__DOT__m_state)) 
                                               | ((~ (IData)(vlSelf->Top__DOT__idu__DOT__m_state)) 
                                                  & (IData)(vlSelf->Top__DOT__idu__DOT__ready))));
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x780U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x700U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x680U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x600U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x580U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x500U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x480U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x400U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x380U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x300U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x280U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x200U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x180U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x100U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0x80U == (0x780U & vlSelf->Top__DOT__ifu__DOT__rdata)))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (~ (IData)((0U != (0xfU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                      >> 7U))))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0 
            = vlSelf->Top__DOT___wbu_io_WB_o_Result;
    }
    if (vlSelf->reset) {
        vlSelf->Top__DOT__lsu__DOT__m_state = 0U;
        vlSelf->Top__DOT__ifu__DOT__rdata = 0U;
        vlSelf->Top__DOT__imem__DOT__rdata = 0U;
        vlSelf->Top__DOT__ifu__DOT__m_state = 1U;
    } else {
        vlSelf->Top__DOT__lsu__DOT__m_state = vlSelf->Top__DOT__lsu__DOT__casez_tmp;
        if ((1U & (~ ((IData)(vlSelf->Top__DOT__ifu__DOT___GEN) 
                      | (2U != (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)))))) {
            vlSelf->Top__DOT__ifu__DOT__rdata = vlSelf->Top__DOT__imem__DOT__rdata;
        }
        vlSelf->Top__DOT__imem__DOT__rdata = vlSelf->Top__DOT__imem__DOT___data_fetch_inst;
        vlSelf->Top__DOT__ifu__DOT__m_state = vlSelf->Top__DOT__ifu__DOT__casez_tmp;
    }
    vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)) 
         & (1U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT____VdfgTmp_hb24b165a__0 
        = ((0U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)) 
           | (1U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT__io_axi_rready_0 = (
                                                   (~ (IData)(vlSelf->Top__DOT__lsu__DOT____VdfgTmp_hb24b165a__0)) 
                                                   & (2U 
                                                      == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT___GEN = ((IData)(vlSelf->Top__DOT__lsu__DOT____VdfgTmp_hb24b165a__0) 
                                        | (2U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT___GEN_0 = ((3U != (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)) 
                                          | (IData)(vlSelf->Top__DOT__lsu__DOT___GEN));
    vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0 = (
                                                   (~ (IData)(vlSelf->Top__DOT__lsu__DOT___GEN)) 
                                                   & (3U 
                                                      == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT____VdfgTmp_he3f271c3__0 
        = ((IData)(vlSelf->Top__DOT__lsu__DOT___GEN) 
           | (3U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0 = (
                                                   (~ (IData)(vlSelf->Top__DOT__lsu__DOT____VdfgTmp_he3f271c3__0)) 
                                                   & (4U 
                                                      == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__lsu__DOT__io_o_valid_0 = ((~ 
                                                 ((IData)(vlSelf->Top__DOT__lsu__DOT____VdfgTmp_he3f271c3__0) 
                                                  | (4U 
                                                     == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)))) 
                                                & (5U 
                                                   == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14 
        = ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 6U)) | ((0x20U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 4U)) | 
                                ((0x10U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                           << 2U)) 
                                 | ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 3U)) 
                                           << 3U)) 
                                    | ((4U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                              >> 2U)) 
                                       | ((2U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 4U)) 
                                          | (1U & (~ 
                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 6U)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0 
        = (IData)((0x2000U == (0x6000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0 
        = (IData)((0x40000000U == (0xfe000000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0 
        = (IData)((0x1000U == (0x3000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0 
        = (IData)((0x4000U == (0x5000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55 
        = ((0x100U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                      << 8U)) | ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                           << 6U)) 
                                 | ((0x40U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 2U)) 
                                              << 6U)) 
                                    | ((0x20U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 3U)) 
                                                 << 5U)) 
                                       | ((0x10U & 
                                           ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 4U)) 
                                            << 4U)) 
                                          | ((8U & 
                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                             | ((4U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 4U)) 
                                                | ((2U 
                                                    & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                       >> 0xcU)) 
                                                   | (1U 
                                                      & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 0xeU))))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0 
        = (IData)((0x6000U == (0x6000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7 
        = ((0x20U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 5U)) | ((0x10U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 3U)) | 
                                ((8U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                        << 1U)) | (
                                                   (4U 
                                                    & ((~ 
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 3U)) 
                                                       << 2U)) 
                                                   | ((2U 
                                                       & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                          >> 3U)) 
                                                      | (1U 
                                                         & (~ 
                                                            (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                             >> 6U))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0 
        = (IData)((0x4000U == (0x6000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 5U)) 
                                              << 3U)) 
                                       | ((4U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 6U)) 
                                                 << 2U)) 
                                          | ((2U & 
                                              ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 0xcU)) 
                                               << 1U)) 
                                             | (1U 
                                                & (~ 
                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 0xdU))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | ((8U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                              >> 1U)) 
                                       | ((4U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 5U)) 
                                                 << 2U)) 
                                          | ((2U & 
                                              ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 6U)) 
                                               << 1U)) 
                                             | (1U 
                                                & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 0xdU)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0 
        = (IData)((0U == (0x5040U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37 
        = ((0x200U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                      << 9U)) | ((0x100U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                            << 7U)) 
                                 | ((0x80U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 2U)) 
                                              << 7U)) 
                                    | ((0x40U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 3U)) 
                                                 << 6U)) 
                                       | ((0x20U & 
                                           (vlSelf->Top__DOT__ifu__DOT__rdata 
                                            << 1U)) 
                                          | ((0x10U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 1U)) 
                                             | ((8U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 3U)) 
                                                | ((4U 
                                                    & ((~ 
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 0xcU)) 
                                                       << 2U)) 
                                                   | ((2U 
                                                       & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                          >> 0xcU)) 
                                                      | (1U 
                                                         & (~ 
                                                            (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                             >> 0xeU))))))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0 
        = ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                      >> 5U)) << 3U)) | ((4U & ((~ 
                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 6U)) 
                                                << 2U)) 
                                         | ((2U & (
                                                   (~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0xcU)) 
                                                   << 1U)) 
                                            | (1U & 
                                               (~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 0xeU))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0 
        = ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                         >> 0x19U)) << 5U)) | ((0x10U 
                                                & ((~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0x1aU)) 
                                                   << 4U)) 
                                               | ((8U 
                                                   & ((~ 
                                                       (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                        >> 0x1bU)) 
                                                      << 3U)) 
                                                  | ((4U 
                                                      & ((~ 
                                                          (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                           >> 0x1cU)) 
                                                         << 2U)) 
                                                     | ((2U 
                                                         & ((~ 
                                                             (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                              >> 0x1dU)) 
                                                            << 1U)) 
                                                        | (1U 
                                                           & (~ 
                                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                               >> 0x1fU))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 4U)) 
                                              << 3U)) 
                                       | ((4U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 3U)) 
                                          | ((2U & 
                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 5U)) 
                                             | (1U 
                                                & (~ 
                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 0xdU))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 4U)) 
                                              << 3U)) 
                                       | ((4U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 5U)) 
                                                 << 2U)) 
                                          | ((2U & 
                                              ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 6U)) 
                                               << 1U)) 
                                             | (1U 
                                                & (~ 
                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 0xdU))))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0 
        = (IData)((0x5000U == (0xbe007040U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | ((8U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 4U)) 
                                              << 3U)) 
                                       | ((4U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 3U)) 
                                          | ((2U & 
                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 5U)) 
                                             | (1U 
                                                & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 0xeU)))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21 
        = ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 6U)) | ((0x20U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 4U)) | 
                                ((0x10U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                           << 2U)) 
                                 | ((8U & vlSelf->Top__DOT__ifu__DOT__rdata) 
                                    | ((4U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 4U)) 
                                              << 2U)) 
                                       | ((2U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 4U)) 
                                          | (1U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 6U))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0 
        = ((2U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                      >> 0x1eU)) << 1U)) | (1U & (~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 0x1fU))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0 
        = (IData)((0U == (0x6000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0 
        = ((2U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                      >> 0xdU)) << 1U)) | (1U & (~ 
                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 0xeU))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0 
        = (IData)((0U == (0xfe000000U & vlSelf->Top__DOT__ifu__DOT__rdata)));
    vlSelf->Top__DOT__wbu__DOT___m_state_T_1 = ((IData)(vlSelf->Top__DOT__lsu__DOT__io_o_valid_0) 
                                                & (IData)(vlSelf->Top__DOT__wbu__DOT__io_o_ready_0));
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__ifu__DOT__araddr, vlSelf->__Vfunc_paddr_read__1__Vfuncout);
    vlSelf->Top__DOT__imem__DOT___data_fetch_inst = vlSelf->__Vfunc_paddr_read__1__Vfuncout;
    if ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))) {
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 = 0U;
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 = 0U;
    } else {
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 
            = (0x1fU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                        >> 0xfU));
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 
            = (0x1fU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                        >> 0x14U));
    }
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0 
        = ((~ (vlSelf->Top__DOT__ifu__DOT__rdata >> 0xcU)) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0 
        = (IData)(((0U == (0x1060U & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0 
        = ((vlSelf->Top__DOT__ifu__DOT__rdata >> 0xcU) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3 
        = ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                     << 7U)) | ((0x40U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          << 5U)) | 
                                ((0x20U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 2U)) 
                                           << 5U)) 
                                 | ((0x10U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 4U)) 
                                    | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47 
        = ((0x4000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                       << 0xeU)) | ((0x2000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                << 0xcU)) 
                                    | ((0x1000U & (
                                                   (~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 2U)) 
                                                   << 0xcU)) 
                                       | ((0x800U & 
                                           ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 3U)) 
                                            << 0xbU)) 
                                          | ((0x400U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 << 6U)) 
                                             | ((0x200U 
                                                 & ((~ 
                                                     (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                      >> 6U)) 
                                                    << 9U)) 
                                                | ((0x100U 
                                                    & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                       >> 4U)) 
                                                   | ((0x80U 
                                                       & ((~ 
                                                           (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            >> 0xdU)) 
                                                          << 7U)) 
                                                      | ((0x40U 
                                                          & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                             >> 8U)) 
                                                         | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12 
        = ((0x8000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                       << 0xfU)) | ((0x4000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                << 0xdU)) 
                                    | ((0x2000U & (
                                                   (~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 2U)) 
                                                   << 0xdU)) 
                                       | ((0x1000U 
                                           & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 3U)) 
                                              << 0xcU)) 
                                          | ((0x800U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 << 7U)) 
                                             | ((0x400U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    << 5U)) 
                                                | ((0x200U 
                                                    & ((~ 
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 6U)) 
                                                       << 9U)) 
                                                   | ((0x100U 
                                                       & ((~ 
                                                           (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            >> 0xcU)) 
                                                          << 8U)) 
                                                      | ((0x80U 
                                                          & ((~ 
                                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                               >> 0xdU)) 
                                                             << 7U)) 
                                                         | ((0x40U 
                                                             & ((~ 
                                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                  >> 0xeU)) 
                                                                << 6U)) 
                                                            | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0)))))))))));
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
        = ((1U & ((IData)((0x17U == (0x7fU & vlSelf->Top__DOT__ifu__DOT__rdata))) 
                  | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))
            ? vlSelf->Top__DOT__ifu__DOT__out : vlSelf->Top__DOT__idu__DOT__RD1);
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58 
        = ((vlSelf->Top__DOT__ifu__DOT__rdata << 0x1fU) 
           | ((0x40000000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                              << 0x1dU)) | ((0x20000000U 
                                             & ((~ 
                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 2U)) 
                                                << 0x1dU)) 
                                            | ((0x10000000U 
                                                & ((~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 3U)) 
                                                   << 0x1cU)) 
                                               | ((0x8000000U 
                                                   & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                      << 0x17U)) 
                                                  | ((0x4000000U 
                                                      & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         << 0x15U)) 
                                                     | ((0x2000000U 
                                                         & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            << 0x13U)) 
                                                        | ((0x1000000U 
                                                            & ((~ 
                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                 >> 7U)) 
                                                               << 0x18U)) 
                                                           | ((0x800000U 
                                                               & ((~ 
                                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                    >> 8U)) 
                                                                  << 0x17U)) 
                                                              | ((0x400000U 
                                                                  & ((~ 
                                                                      (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                       >> 9U)) 
                                                                     << 0x16U)) 
                                                                 | ((0x200000U 
                                                                     & ((~ 
                                                                         (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                          >> 0xaU)) 
                                                                        << 0x15U)) 
                                                                    | ((0x100000U 
                                                                        & ((~ 
                                                                            (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                             >> 0xbU)) 
                                                                           << 0x14U)) 
                                                                       | ((0x80000U 
                                                                           & ((~ 
                                                                               (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xcU)) 
                                                                              << 0x13U)) 
                                                                          | ((0x40000U 
                                                                              & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xdU)) 
                                                                                << 0x12U)) 
                                                                             | ((0x20000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xeU)) 
                                                                                << 0x11U)) 
                                                                                | ((0x10000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xfU)) 
                                                                                << 0x10U)) 
                                                                                | ((0x8000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x10U)) 
                                                                                << 0xfU)) 
                                                                                | ((0x4000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x11U)) 
                                                                                << 0xeU)) 
                                                                                | ((0x2000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x12U)) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x13U)) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x14U)) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xbU)) 
                                                                                | ((0x200U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x16U)) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x17U)) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x18U)) 
                                                                                << 7U)) 
                                                                                | ((0x40U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x19U)) 
                                                                                << 6U)) 
                                                                                | ((0x20U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x1aU)) 
                                                                                << 5U)) 
                                                                                | ((0x10U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x1bU)) 
                                                                                << 4U)) 
                                                                                | ((8U 
                                                                                & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x19U)) 
                                                                                | ((4U 
                                                                                & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x1bU)) 
                                                                                | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0)))))))))))))))))))))))))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0 
        = ((0x40U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                         >> 0x19U)) << 6U)) | ((0x20U 
                                                & ((~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0x1aU)) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((~ 
                                                       (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                        >> 0x1bU)) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((~ 
                                                          (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                           >> 0x1cU)) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((~ 
                                                             (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                              >> 0x1dU)) 
                                                            << 2U)) 
                                                        | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0 
        = ((~ (vlSelf->Top__DOT__ifu__DOT__rdata >> 0xcU)) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0 
        = ((~ (vlSelf->Top__DOT__ifu__DOT__rdata >> 6U)) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33 
        = ((0x200U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                      << 9U)) | ((0x100U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                            << 7U)) 
                                 | ((0x80U & ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 2U)) 
                                              << 7U)) 
                                    | ((0x40U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 3U)) 
                                                 << 6U)) 
                                       | ((0x20U & 
                                           (vlSelf->Top__DOT__ifu__DOT__rdata 
                                            << 1U)) 
                                          | ((0x10U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 1U)) 
                                             | ((8U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 3U)) 
                                                | ((4U 
                                                    & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                       >> 0xaU)) 
                                                   | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0)))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20 
        = ((0x200U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                      << 9U)) | ((0x100U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                            << 7U)) 
                                 | ((0x80U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                              << 5U)) 
                                    | ((0x40U & ((~ 
                                                  (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 3U)) 
                                                 << 6U)) 
                                       | ((0x20U & 
                                           ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 4U)) 
                                            << 5U)) 
                                          | ((0x10U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 >> 1U)) 
                                             | ((8U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 3U)) 
                                                | ((4U 
                                                    & ((~ 
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 0xcU)) 
                                                       << 2U)) 
                                                   | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0 
        = ((~ (vlSelf->Top__DOT__ifu__DOT__rdata >> 0xeU)) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0 
        = ((vlSelf->Top__DOT__ifu__DOT__rdata >> 0xeU) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1bd4d9ea__0 
        = (IData)(((0U == (0x1e00000U & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0 
        = (IData)(((0x1000U == (0x3040U & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)));
    vlSelf->Top__DOT__ifu__DOT___GEN_0 = ((1U != (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)) 
                                          | (0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)) 
         & (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->Top__DOT__ifu__DOT___GEN = ((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)) 
                                        | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->io_tmp_difftest = (((IData)(vlSelf->Top__DOT__wbu__DOT__m_state) 
                                & ((IData)(vlSelf->Top__DOT__wbu__DOT__m_state) 
                                   | (IData)(vlSelf->Top__DOT__wbu__DOT__valid))) 
                               & (0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->Top__DOT___idu_io_CSR_rs = ((0xffffffffU 
                                         == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)
                                         ? 0x300U : 
                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                         >> 0x14U));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24 
        = ((vlSelf->Top__DOT__ifu__DOT__rdata << 0x1fU) 
           | ((0x40000000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                              << 0x1dU)) | ((0x20000000U 
                                             & ((~ 
                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 2U)) 
                                                << 0x1dU)) 
                                            | ((0x10000000U 
                                                & ((~ 
                                                    (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 3U)) 
                                                   << 0x1cU)) 
                                               | ((0x8000000U 
                                                   & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                      << 0x17U)) 
                                                  | ((0x4000000U 
                                                      & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         << 0x15U)) 
                                                     | ((0x2000000U 
                                                         & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            << 0x13U)) 
                                                        | ((0x1000000U 
                                                            & ((~ 
                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                 >> 7U)) 
                                                               << 0x18U)) 
                                                           | ((0x800000U 
                                                               & ((~ 
                                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                    >> 8U)) 
                                                                  << 0x17U)) 
                                                              | ((0x400000U 
                                                                  & ((~ 
                                                                      (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                       >> 9U)) 
                                                                     << 0x16U)) 
                                                                 | ((0x200000U 
                                                                     & ((~ 
                                                                         (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                          >> 0xaU)) 
                                                                        << 0x15U)) 
                                                                    | ((0x100000U 
                                                                        & ((~ 
                                                                            (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                             >> 0xbU)) 
                                                                           << 0x14U)) 
                                                                       | ((0x80000U 
                                                                           & ((~ 
                                                                               (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xcU)) 
                                                                              << 0x13U)) 
                                                                          | ((0x40000U 
                                                                              & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xdU)) 
                                                                                << 0x12U)) 
                                                                             | ((0x20000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xeU)) 
                                                                                << 0x11U)) 
                                                                                | ((0x10000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0xfU)) 
                                                                                << 0x10U)) 
                                                                                | ((0x8000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x10U)) 
                                                                                << 0xfU)) 
                                                                                | ((0x4000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x11U)) 
                                                                                << 0xeU)) 
                                                                                | ((0x2000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x12U)) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x13U)) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x14U)) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x15U)) 
                                                                                << 0xaU)) 
                                                                                | ((0x200U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x16U)) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x17U)) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & ((~ 
                                                                                (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                                >> 0x18U)) 
                                                                                << 7U)) 
                                                                                | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0))))))))))))))))))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13 
        = ((0x2000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                       << 0xdU)) | ((0x1000U & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                << 0xbU)) 
                                    | ((0x800U & ((~ 
                                                   (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    >> 2U)) 
                                                  << 0xbU)) 
                                       | ((0x400U & 
                                           ((~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 3U)) 
                                            << 0xaU)) 
                                          | ((0x200U 
                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                 << 5U)) 
                                             | ((0x100U 
                                                 & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                    << 3U)) 
                                                | ((0x80U 
                                                    & ((~ 
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 6U)) 
                                                       << 7U)) 
                                                   | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0 
        = ((~ (vlSelf->Top__DOT__ifu__DOT__rdata >> 6U)) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0));
    vlSelf->Top__DOT___idu_io_out_br_type = (((0U == 
                                               (((IData)(
                                                         (0x63U 
                                                          == 
                                                          (0x307fU 
                                                           & vlSelf->Top__DOT__ifu__DOT__rdata))) 
                                                 << 1U) 
                                                | (0x1ffU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55)))) 
                                              << 2U) 
                                             | (((0U 
                                                  == 
                                                  (((IData)(
                                                            ((0x63U 
                                                              == 
                                                              (0x7fU 
                                                               & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0))) 
                                                    << 1U) 
                                                   | (IData)(
                                                             ((0x63U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0))))) 
                                                 << 1U) 
                                                | (0U 
                                                   == 
                                                   (((IData)(
                                                             ((0x63U 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0))) 
                                                     << 2U) 
                                                    | (((IData)(
                                                                ((0x63U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0))) 
                                                        << 1U) 
                                                       | (IData)(
                                                                 ((0x63U 
                                                                   == 
                                                                   (0x7fU 
                                                                    & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                  & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0))))))));
    vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19 
        = (((IData)(((0x23U == (0x3fU & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0))) 
            << 1U) | (IData)(((0x23U == (0x3fU & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0))));
    vlSelf->Top__DOT___idu_io_out_pc_sel = ((0x3ffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                            | (0x7fU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0 
        = ((vlSelf->Top__DOT__ifu__DOT__rdata >> 0xdU) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0));
    vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak 
        = (IData)(((0x100073U == (0x1fffffU & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1bd4d9ea__0)));
    vlSelf->__VdfgTmp_he69d2776__0 = ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                      | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                         | ((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                            | ((0x3ffU 
                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                               | ((IData)(
                                                          ((0x70U 
                                                            == 
                                                            (0x1ffff0U 
                                                             & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1bd4d9ea__0))) 
                                                  | ((IData)(
                                                             ((0x13U 
                                                               == 
                                                               (0x3fU 
                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                     | ((0x3ffU 
                                                         == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                        | ((0xffU 
                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                           | ((0x3ffU 
                                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                              | (IData)(
                                                                        ((0x13U 
                                                                          == 
                                                                          (0x3fU 
                                                                           & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0))))))))))));
    vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0 = (
                                                   (~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN)) 
                                                   & (2U 
                                                      == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->Top__DOT__ifu__DOT__io_o_valid_0 = ((~ 
                                                 ((IData)(vlSelf->Top__DOT__ifu__DOT___GEN) 
                                                  | (2U 
                                                     == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)))) 
                                                & (3U 
                                                   == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)));
    vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD = ((0x305U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))
                                                 ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                                                 : 
                                                ((0x300U 
                                                  == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))
                                                  ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus
                                                  : 
                                                 ((0x342U 
                                                   == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))
                                                   ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause
                                                   : 
                                                  ((0x341U 
                                                    == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))
                                                    ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                                    : 0U))));
    vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T 
        = (((IData)((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)) 
            << 1U) | (0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24));
    vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0 
        = ((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
           | (0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58));
    vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN = (
                                                   (((0xffU 
                                                      == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                                     | ((0xffU 
                                                         == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                                        | ((0xffU 
                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                                           | ((0x3fU 
                                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)) 
                                                              | ((0xffffU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                                                 | ((0x3fffU 
                                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                                                    | ((0x3ffU 
                                                                        == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                                                       | ((0x7fU 
                                                                           == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)) 
                                                                          | ((0xffffffffU 
                                                                              == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
                                                                             | ((IData)(
                                                                                ((0x13U 
                                                                                == 
                                                                                (0x1fU 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                                                | ((0x3ffU 
                                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                                                | ((0xffU 
                                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                                                | ((0x3ffU 
                                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                                                | ((0x7fffU 
                                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47)) 
                                                                                | (0xffffffffU 
                                                                                == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58))))))))))))))) 
                                                    & ((IData)(vlSelf->Top__DOT__wbu__DOT___m_state_T_1) 
                                                       | (IData)(vlSelf->io_tmp_difftest))) 
                                                   & (0U 
                                                      != 
                                                      (0xfU 
                                                       & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                          >> 7U))));
    vlSelf->Top__DOT___idu_io_out_St_T = (((IData)(
                                                   ((0x23U 
                                                     == 
                                                     (0x3fU 
                                                      & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0))) 
                                           << 1U) | (IData)(
                                                            ((0x1023U 
                                                              == 
                                                              (0x107fU 
                                                               & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0))));
    vlSelf->Top__DOT___idu_io_out_Ld_T = (((IData)(
                                                   ((3U 
                                                     == 
                                                     (0x1fU 
                                                      & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0))) 
                                           << 2U) | 
                                          (((IData)(
                                                    ((3U 
                                                      == 
                                                      (0x3fU 
                                                       & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                     & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0) 
                                                        | ((~ 
                                                            (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                             >> 6U)) 
                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0))))) 
                                            << 1U) 
                                           | (IData)(
                                                     ((3U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0)))));
    vlSelf->Top__DOT__lsu__DOT___m_state_T_17 = (((0U 
                                                   == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state)) 
                                                  & (IData)(vlSelf->Top__DOT__exu__DOT__io_o_valid_0))
                                                  ? 
                                                 (((0xffU 
                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                                   | (IData)(
                                                             ((3U 
                                                               == 
                                                               (0x1fU 
                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                              & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                                                 | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))
                                                   ? 
                                                  (1U 
                                                   | ((IData)(
                                                              (0U 
                                                               != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) 
                                                      << 1U))
                                                   : 5U)
                                                  : 0U);
    vlSelf->Top__DOT___idu_io_out_WB_Src = ((((0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                              | ((IData)(
                                                         ((3U 
                                                           == 
                                                           (0x1fU 
                                                            & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                          & (0xfU 
                                                             == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))) 
                                                 | ((0x3ffU 
                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                    | (0x3ffU 
                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37))))) 
                                             << 1U) 
                                            | ((0xffU 
                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                               | ((IData)(
                                                          ((3U 
                                                            == 
                                                            (0x1fU 
                                                             & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                           & (0xfU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))) 
                                                  | (IData)(vlSelf->Top__DOT___idu_io_out_pc_sel))));
    vlSelf->Top__DOT___idu_io_out_ALUCtrl = (((IData)(
                                                      (0x7fffU 
                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47))) 
                                              << 3U) 
                                             | ((((IData)(
                                                          ((0x1013U 
                                                            == 
                                                            (0x705fU 
                                                             & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                           & (0x7fU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))) 
                                                  | (IData)(
                                                            ((0x13U 
                                                              == 
                                                              (0x1fU 
                                                               & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                             & ((IData)(
                                                                        ((0U 
                                                                          == 
                                                                          (0x60U 
                                                                           & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0))) 
                                                                | ((IData)(
                                                                           ((0x20U 
                                                                             == 
                                                                             (0x1060U 
                                                                              & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0))) 
                                                                   | ((IData)(
                                                                              ((0U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0))) 
                                                                      | (IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x60U 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0))))))))) 
                                                 << 2U) 
                                                | ((((IData)(
                                                             ((0x1013U 
                                                               == 
                                                               (0x705fU 
                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                              & (0x7fU 
                                                                 == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))) 
                                                     | ((IData)(
                                                                ((0x13U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0))) 
                                                        | ((IData)(
                                                                   ((0x2033U 
                                                                     == 
                                                                     (0x207fU 
                                                                      & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0))) 
                                                           | ((IData)(
                                                                      ((0x13U 
                                                                        == 
                                                                        (0x1fU 
                                                                         & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0))) 
                                                              | ((IData)(
                                                                         ((0x33U 
                                                                           == 
                                                                           (0x307fU 
                                                                            & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0))) 
                                                                 | (0xffU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44))))))) 
                                                    << 1U) 
                                                   | ((IData)(
                                                              ((0x63U 
                                                                == 
                                                                (0x7fU 
                                                                 & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0))) 
                                                      | ((IData)(
                                                                 ((0x1013U 
                                                                   == 
                                                                   (0x705fU 
                                                                    & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                  & (0x7fU 
                                                                     == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))) 
                                                         | ((IData)(
                                                                    ((0x1033U 
                                                                      == 
                                                                      (0x107fU 
                                                                       & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0))) 
                                                            | ((IData)(
                                                                       ((0x1013U 
                                                                         == 
                                                                         (0x107fU 
                                                                          & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0))) 
                                                               | ((IData)(
                                                                          ((0x13U 
                                                                            == 
                                                                            (0x7fU 
                                                                             & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0))) 
                                                                  | ((IData)(
                                                                             ((0x33U 
                                                                               == 
                                                                               (0x107fU 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0))) 
                                                                     | ((0x1ffU 
                                                                         == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55)) 
                                                                        | (IData)(
                                                                                ((0x13U 
                                                                                == 
                                                                                (0x1fU 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                                & ((IData)(
                                                                                ((0x20U 
                                                                                == 
                                                                                (0x7060U 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0))) 
                                                                                | (IData)(
                                                                                ((0x5000U 
                                                                                == 
                                                                                (0x7040U 
                                                                                & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0))))))))))))))));
    if (vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak) {
        VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit();
    }
    vlSelf->Top__DOT___idu_io_o_ImmExt = (((((- (IData)(
                                                        (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         >> 0x1fU))) 
                                             << 0xcU) 
                                            | (vlSelf->Top__DOT__ifu__DOT__rdata 
                                               >> 0x14U)) 
                                           & (- (IData)((IData)(vlSelf->__VdfgTmp_he69d2776__0)))) 
                                          | (((((- (IData)(
                                                           (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            >> 0x1fU))) 
                                                << 0xcU) 
                                               | ((0xfe0U 
                                                   & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                      >> 0x14U)) 
                                                  | (0x1fU 
                                                     & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                        >> 7U)))) 
                                              & (- (IData)(
                                                           (0U 
                                                            != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))))) 
                                             | (((((- (IData)(
                                                              (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                               >> 0x1fU))) 
                                                   << 0xcU) 
                                                  | ((0x800U 
                                                      & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         << 4U)) 
                                                     | ((0x7e0U 
                                                         & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                            >> 0x14U)) 
                                                        | (0x1eU 
                                                           & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                              >> 7U))))) 
                                                 & (- (IData)(
                                                              ((0xffU 
                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                                               | (0xffU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)))))) 
                                                | (((((- (IData)(
                                                                 (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                  >> 0x1fU))) 
                                                      << 0x14U) 
                                                     | ((0xff000U 
                                                         & vlSelf->Top__DOT__ifu__DOT__rdata) 
                                                        | ((0x800U 
                                                            & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                               >> 9U)) 
                                                           | (0x7feU 
                                                              & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                                 >> 0x14U))))) 
                                                    & (- (IData)(
                                                                 (0x7fU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))) 
                                                   | (0xfffff000U 
                                                      & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                         & (- (IData)(
                                                                      (0x3fU 
                                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))))))))));
    vlSelf->Top__DOT__ifu__DOT__casez_tmp = ((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                                              ? (IData)(vlSelf->io_tmp_difftest)
                                              : ((1U 
                                                  == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                                                  ? 
                                                 (((IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0) 
                                                   & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_arready_0))
                                                   ? 2U
                                                   : 1U)
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                                                   ? 
                                                  (2U 
                                                   | ((IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0) 
                                                      & (IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0)))
                                                   : 
                                                  (((IData)(vlSelf->Top__DOT__ifu__DOT__io_o_valid_0) 
                                                    & (IData)(vlSelf->Top__DOT___idu_io_o_ready))
                                                    ? 0U
                                                    : 3U))));
    vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN = ((- (IData)(
                                                             (1U 
                                                              & (~ (IData)(
                                                                           (0x3ffU 
                                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))))))) 
                                                  & vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD);
    vlSelf->Top__DOT__lsu__DOT__casez_tmp = ((4U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                              ? ((2U 
                                                  & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                                  ? (IData)(vlSelf->Top__DOT__lsu__DOT___m_state_T_17)
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                                   ? 
                                                  (((IData)(vlSelf->Top__DOT__lsu__DOT__io_o_valid_0) 
                                                    & (IData)(vlSelf->Top__DOT__wbu__DOT__io_o_ready_0))
                                                    ? 0U
                                                    : 5U)
                                                   : 
                                                  (4U 
                                                   | ((IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0) 
                                                      & (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0)))))
                                              : ((2U 
                                                  & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                                   ? 
                                                  (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0) 
                                                    & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_wready_0))
                                                    ? 4U
                                                    : 3U)
                                                   : 
                                                  (((IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_rvalid_0) 
                                                    & (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_rready_0))
                                                    ? 5U
                                                    : 2U))
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                                   ? 
                                                  (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0) 
                                                    & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_arready_0))
                                                    ? 2U
                                                    : 1U)
                                                   : (IData)(vlSelf->Top__DOT__lsu__DOT___m_state_T_17))));
    vlSelf->Top__DOT__wbu__DOT__casez_tmp = ((0U == (IData)(vlSelf->Top__DOT___idu_io_out_WB_Src))
                                              ? vlSelf->Top__DOT__exu__DOT__alu_result
                                              : ((1U 
                                                  == (IData)(vlSelf->Top__DOT___idu_io_out_WB_Src))
                                                  ? 
                                                 ((IData)(4U) 
                                                  + vlSelf->Top__DOT__ifu__DOT__out)
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelf->Top__DOT___idu_io_out_WB_Src))
                                                   ? vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                      ? 0U
                                                      : 
                                                     (0xffU 
                                                      & vlSelf->Top__DOT__dmem__DOT__rdata)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                      ? 
                                                     (0xffffU 
                                                      & vlSelf->Top__DOT__dmem__DOT__rdata)
                                                      : 
                                                     (((- (IData)(
                                                                  (1U 
                                                                   & (vlSelf->Top__DOT__dmem__DOT__rdata 
                                                                      >> 7U)))) 
                                                       << 8U) 
                                                      | (0xffU 
                                                         & vlSelf->Top__DOT__dmem__DOT__rdata)))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                      ? 
                                                     (((- (IData)(
                                                                  (1U 
                                                                   & (vlSelf->Top__DOT__dmem__DOT__rdata 
                                                                      >> 0xfU)))) 
                                                       << 0x10U) 
                                                      | (0xffffU 
                                                         & vlSelf->Top__DOT__dmem__DOT__rdata))
                                                      : vlSelf->Top__DOT__dmem__DOT__rdata))))));
    vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0 
        = ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl)) 
           | ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl)) 
              | (3U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))));
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2 
        = (((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
            | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                     | (IData)(((0x33U == (0x3fU & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))
            ? vlSelf->Top__DOT__idu__DOT__RD2 : vlSelf->Top__DOT___idu_io_o_ImmExt);
    vlSelf->Top__DOT___wbu_io_WB_o_Result = ((IData)(vlSelf->Top__DOT__wbu__DOT___m_state_T_1)
                                              ? vlSelf->Top__DOT__wbu__DOT__casez_tmp
                                              : vlSelf->Top__DOT__wbu__DOT__WB_o_Result);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4 
        = VL_LTS_III(32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2 
        = (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
           < vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20 
        = ((~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)) 
           & (3U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type)));
    vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0 
        = (1U & ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                  ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                      ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20)
                      : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                          ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                             != vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                          : (~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4))))
                  : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                      ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                          ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20)
                          : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                             == vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                      : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                          ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4)
                          : (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)))));
    vlSelf->Top__DOT__ifu__DOT___dnpc_T_1 = (((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                                              << 2U) 
                                             | (((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                                                 << 1U) 
                                                | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)));
}
