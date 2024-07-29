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
void VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit();
void VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ wmask);

VL_INLINE_OPT void VTop___024root___nba_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__Top__DOT__ifu__DOT__state;
    __Vdly__Top__DOT__ifu__DOT__state = 0;
    IData/*31:0*/ __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0;
    IData/*31:0*/ __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus;
    __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = 0;
    // Body
    __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
    __Vdly__Top__DOT__ifu__DOT__state = vlSelf->Top__DOT__ifu__DOT__state;
    __Vdly__Top__DOT__ifu__DOT__state = (1U & ((~ (IData)(vlSelf->reset)) 
                                               & ((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                   ? 
                                                  (~ 
                                                   ((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                    & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0)))
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                                   & (~ (IData)(vlSelf->Top__DOT__ifu__DOT__state))))));
    if (vlSelf->reset) {
        __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus = 0x1800U;
        __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0x80000000U;
        vlSelf->Top__DOT__dmem__DOT__rdata = 0U;
        vlSelf->Top__DOT__dmem__DOT__state = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc = 0U;
        vlSelf->Top__DOT__imem__DOT__rdata = 0U;
        vlSelf->Top__DOT__imem__DOT__state = 0U;
    } else {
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
                   | vlSelf->Top__DOT___idu_io_RD1);
        }
        if ((1U & (~ (IData)(vlSelf->Top__DOT__ifu__DOT__state)))) {
            __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg 
                = (((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                    | ((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                       | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)))
                    ? vlSelf->Top__DOT__ifu__DOT____Vcellinp__pc__io_dnpc
                    : ((IData)(4U) + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg));
        }
        vlSelf->Top__DOT__dmem__DOT__rdata = vlSelf->Top__DOT__dmem__DOT___inst_fetch_inst;
        vlSelf->Top__DOT__dmem__DOT__state = vlSelf->Top__DOT__dmem__DOT___state_T_6;
        if ((0x305U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec 
                = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                   | vlSelf->Top__DOT___idu_io_RD1);
        }
        if ((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)) {
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = 0xbU;
            vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc 
                = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
        } else {
            if ((0x342U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
                vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause 
                    = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                       | vlSelf->Top__DOT___idu_io_RD1);
            }
            if ((0x341U == (IData)(vlSelf->Top__DOT___idu_io_CSR_rs))) {
                vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc 
                    = (vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN 
                       | vlSelf->Top__DOT___idu_io_RD1);
            }
        }
        vlSelf->Top__DOT__imem__DOT__rdata = vlSelf->Top__DOT__imem__DOT___inst_fetch_inst;
        vlSelf->Top__DOT__imem__DOT__state = (1U & 
                                              ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_6)
                                                ? (~ 
                                                   ((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                    & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0)))
                                                : ((IData)(vlSelf->Top__DOT__imem__DOT__io_axi_arready_0) 
                                                   & (~ (IData)(vlSelf->Top__DOT__ifu__DOT__state)))));
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xfU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xeU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xdU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xcU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xbU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (0xaU == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (2U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (5U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (9U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (1U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (4U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (8U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (3U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (~ (IData)((0U != (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (7U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    if (((IData)(vlSelf->Top__DOT__idu__DOT__regs__DOT___GEN) 
         & (6U == (0xfU & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))))) {
        vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6 
            = vlSelf->Top__DOT__wbu__DOT__casez_tmp;
    }
    vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus = __Vdly__Top__DOT__wbu__DOT__csr__DOT__mstatus;
    vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg = __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    vlSelf->Top__DOT__dmem__DOT___state_T_6 = (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__ifu__DOT__state = __Vdly__Top__DOT__ifu__DOT__state;
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(
                                                           ((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                             ? 0U
                                                             : vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg), vlSelf->__Vfunc_paddr_read__3__Vfuncout);
    vlSelf->Top__DOT__imem__DOT___inst_fetch_inst = vlSelf->__Vfunc_paddr_read__3__Vfuncout;
    vlSelf->Top__DOT__imem__DOT___state_T_6 = (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT__io_axi_arready_0 = 
        (0U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
         & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->__VdfgTmp_ha8a88e5c__0 = ((1U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                      | (0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    if (vlSelf->Top__DOT__ifu__DOT__state) {
        if (vlSelf->__VdfgTmp_ha8a88e5c__0) {
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd = 0U;
            vlSelf->__VdfgTmp_hb2d4cb2e__0 = 0U;
        } else {
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd 
                = (0x1fU & (vlSelf->Top__DOT__imem__DOT__rdata 
                            >> 7U));
            vlSelf->__VdfgTmp_hb2d4cb2e__0 = (vlSelf->Top__DOT__imem__DOT__rdata 
                                              >> 0x14U);
        }
        vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0 
            = ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
               & (vlSelf->Top__DOT__imem__DOT__rdata 
                  >> 0x1fU));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 0xdU)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 0xcU)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 0xeU)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 2U)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 6U)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 4U)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 5U)));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & vlSelf->Top__DOT__imem__DOT__rdata));
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0 
            = (1U & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                     & (vlSelf->Top__DOT__imem__DOT__rdata 
                        >> 1U)));
    } else {
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd = 0U;
        vlSelf->__VdfgTmp_hb2d4cb2e__0 = 0U;
        vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0 = 0U;
        vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0 = 0U;
    }
    vlSelf->Top__DOT__idu__DOT__output_invInputs = 
        (0x3fffffffU & (~ ((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                            ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                ? 0U : (vlSelf->Top__DOT__imem__DOT__rdata 
                                        >> 2U)) : 0U)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0) 
           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
              >> 0xbU));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0) 
           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
              >> 0xcU));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0 
        = (IData)(((((0x2f800000U == (0x2f800000U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                     & (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                    & (~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0))) 
                   & (vlSelf->Top__DOT__imem__DOT__rdata 
                      >> 0x1eU)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 0xaU) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 8U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 7U) | ((0x40U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 6U)) 
                                 | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 4U)) 
                                    | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 << 2U)) 
                                       | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                           << 3U) | 
                                          (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                            << 2U) 
                                           | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0) 
                                               << 1U) 
                                              | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 0xbU) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 5U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 4U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                  << 3U) | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   << 1U)) 
                                            | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                << 1U) 
                                               | (1U 
                                                  & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                     >> 4U)))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | ((8U & vlSelf->Top__DOT__idu__DOT__output_invInputs) 
                                       | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 >> 2U)) 
                                          | ((2U & 
                                              (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                               >> 9U)) 
                                             | (1U 
                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   >> 0xbU)))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                        << 3U) | ((4U 
                                                   & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                      >> 1U)) 
                                                  | ((2U 
                                                      & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                         >> 3U)) 
                                                     | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0 
        = (IData)((0x1410U == (0x1410U & vlSelf->Top__DOT__idu__DOT__output_invInputs)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0 
        = ((8U & vlSelf->Top__DOT__idu__DOT__output_invInputs) 
           | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                     >> 2U)) | ((2U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                       >> 9U)) | (1U 
                                                  & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                     >> 0xcU)))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 9U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 8U) | ((0x80U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 7U)) 
                                 | ((0x40U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 5U)) 
                                    | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                        << 5U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                   << 4U) 
                                                  | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                      << 3U) 
                                                     | ((4U 
                                                         & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                            >> 8U)) 
                                                        | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0) 
                                                            << 1U) 
                                                           | (1U 
                                                              & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                 >> 0xcU)))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 1U)) 
                                       | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 >> 1U)) 
                                          | ((2U & 
                                              (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                               >> 3U)) 
                                             | (1U 
                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   >> 0xbU)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0 
        = ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                     >> 0x12U)) | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                             >> 0x14U)) 
                                   | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                             >> 0x16U)) 
                                      | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                >> 0x18U)) 
                                         | ((2U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   >> 0x1aU)) 
                                            | (1U & 
                                               (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                >> 0x1dU)))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 1U)) 
                                       | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                           << 2U) | 
                                          (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                            << 1U) 
                                           | (1U & 
                                              (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                               >> 0xbU)))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0 
        = (IData)((((0x2f800810U == (0x2f800810U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0 
        = ((2U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                  >> 0x1bU)) | (1U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                      >> 0x1dU)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 6U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 5U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                  << 4U) | ((0xfffffff8U 
                                             & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                 << 3U) 
                                                & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                    << 3U) 
                                                   & vlSelf->Top__DOT__imem__DOT__rdata))) 
                                            | ((4U 
                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs) 
                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0 
        = (IData)((0x1800U == (0x1800U & vlSelf->Top__DOT__idu__DOT__output_invInputs)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 1U)) 
                                       | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                           << 2U) | 
                                          (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                            << 1U) 
                                           | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0 
        = ((2U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                  >> 0xaU)) | (1U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                     >> 0xcU)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0 
        = (IData)((0x3f800000U == (0x3f800000U & vlSelf->Top__DOT__idu__DOT__output_invInputs)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 6U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 5U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                  << 4U) | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   << 2U)) 
                                            | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                << 2U) 
                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                   << 1U) 
                                                  | (1U 
                                                     & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                        >> 4U))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 0xaU) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0 
        = (IData)(((0x418U == (0x418U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h97d653bf__0)));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 7U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 6U) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 5U)) 
                                 | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 3U)) 
                                    | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 0xeU) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                         << 0xdU) | ((0x1000U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 << 0xcU)) 
                                     | ((0x800U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   << 0xaU)) 
                                        | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                            << 0xaU) 
                                           | ((0x200U 
                                               & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                  << 5U)) 
                                              | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0) 
                                                  << 8U) 
                                                 | ((0x80U 
                                                     & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                        >> 4U)) 
                                                    | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0) 
                                                        << 6U) 
                                                       | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 0xfU) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                         << 0xeU) | ((0x2000U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 << 0xdU)) 
                                     | ((0x1000U & 
                                         (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                          << 0xbU)) 
                                        | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                            << 0xbU) 
                                           | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                               << 0xaU) 
                                              | ((0x200U 
                                                  & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                     << 5U)) 
                                                 | ((0x100U 
                                                     & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                        >> 2U)) 
                                                    | ((0x80U 
                                                        & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                           >> 4U)) 
                                                       | ((0x40U 
                                                           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                              >> 6U)) 
                                                          | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h693514b8__0)))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 0x1fU) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                          << 0x1eU) | ((0x20000000U 
                                        & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 0x1dU)) 
                                       | ((0x10000000U 
                                           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 0x1bU)) 
                                          | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                              << 0x1bU) 
                                             | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                 << 0x1aU) 
                                                | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                    << 0x19U) 
                                                   | ((0x1000000U 
                                                       & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                          << 0x13U)) 
                                                      | ((0x800000U 
                                                          & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                             << 0x11U)) 
                                                         | ((0x400000U 
                                                             & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                << 0xfU)) 
                                                            | ((0x200000U 
                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                   << 0xdU)) 
                                                               | ((0x100000U 
                                                                   & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                      << 0xbU)) 
                                                                  | ((0x80000U 
                                                                      & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                         << 9U)) 
                                                                     | ((0x40000U 
                                                                         & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                            << 7U)) 
                                                                        | ((0x20000U 
                                                                            & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                               << 5U)) 
                                                                           | ((0x10000U 
                                                                               & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                << 3U)) 
                                                                              | ((0x8000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                << 1U)) 
                                                                                | ((0x4000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 1U)) 
                                                                                | ((0x2000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 3U)) 
                                                                                | ((0x1000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 5U)) 
                                                                                | ((0x800U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 7U)) 
                                                                                | ((0x1ffc00U 
                                                                                & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                                                << 0xaU) 
                                                                                & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                                                << 0xaU) 
                                                                                & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                                >> 0xbU)))) 
                                                                                | ((0x200U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xbU)) 
                                                                                | ((0x100U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xdU)) 
                                                                                | ((0x80U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xfU)) 
                                                                                | ((0x40U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0x11U)) 
                                                                                | ((0x20U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0x13U)) 
                                                                                | ((0x10U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0x15U)) 
                                                                                | ((0x78U 
                                                                                & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                                                << 3U) 
                                                                                & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                                                << 3U) 
                                                                                & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                                >> 0x19U)))) 
                                                                                | ((0x1cU 
                                                                                & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                                                << 2U) 
                                                                                & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                                                << 2U) 
                                                                                & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                                >> 0x1bU)))) 
                                                                                | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0)))))))))))))))))))))))))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0 
        = ((0x40U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                     >> 0x11U)) | ((0x20U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                             >> 0x13U)) 
                                   | ((0x10U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                >> 0x15U)) 
                                      | ((8U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                >> 0x17U)) 
                                         | ((4U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   >> 0x19U)) 
                                            | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9e0b382a__0))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 0xaU) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 4U) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 9U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 8U) | ((0x80U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 7U)) 
                                 | ((0x40U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 5U)) 
                                    | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                        << 5U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                   << 4U) 
                                                  | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                      << 3U) 
                                                     | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0) 
                                                         << 2U) 
                                                        | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0)))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 9U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                       << 8U) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                  << 7U) | ((0x40U 
                                             & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                << 5U)) 
                                            | ((0x20U 
                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   << 3U)) 
                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                   << 4U) 
                                                  | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                      << 3U) 
                                                     | ((4U 
                                                         & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                            >> 8U)) 
                                                        | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_haa5b168b__0)))))))));
    if (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
         & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
            & (IData)(((((((((0x7bffe3U == (0x7bffe3U 
                                            & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                          & (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                         & (~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0))) 
                        & (vlSelf->Top__DOT__imem__DOT__rdata 
                           >> 0x14U)) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)))))) {
        VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit();
    }
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 0xcU) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0 
        = (IData)((((0x810U == (0x810U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)));
    if ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))) {
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 = 0U;
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 = 0U;
    } else if (vlSelf->Top__DOT__ifu__DOT__state) {
        if (vlSelf->__VdfgTmp_ha8a88e5c__0) {
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 = 0U;
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 = 0U;
        } else {
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 
                = (0x1fU & (vlSelf->Top__DOT__imem__DOT__rdata 
                            >> 0xfU));
            vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 
                = (0x1fU & (vlSelf->Top__DOT__imem__DOT__rdata 
                            >> 0x14U));
        }
    } else {
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1 = 0U;
        vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2 = 0U;
    }
    vlSelf->Top__DOT___idu_io_CSR_rs = ((0xffffffffU 
                                         == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)
                                         ? 0x300U : (IData)(vlSelf->__VdfgTmp_hb2d4cb2e__0));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 0x1fU) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                          << 0x1eU) | ((0x20000000U 
                                        & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                           << 0x1dU)) 
                                       | ((0x10000000U 
                                           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                              << 0x1bU)) 
                                          | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                              << 0x1bU) 
                                             | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                 << 0x1aU) 
                                                | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                    << 0x19U) 
                                                   | ((0x1000000U 
                                                       & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                          << 0x13U)) 
                                                      | ((0x800000U 
                                                          & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                             << 0x11U)) 
                                                         | ((0x400000U 
                                                             & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                << 0xfU)) 
                                                            | ((0x200000U 
                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                   << 0xdU)) 
                                                               | ((0x100000U 
                                                                   & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                      << 0xbU)) 
                                                                  | ((0x80000U 
                                                                      & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                         << 9U)) 
                                                                     | ((0x40000U 
                                                                         & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                            << 7U)) 
                                                                        | ((0x20000U 
                                                                            & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                               << 5U)) 
                                                                           | ((0x10000U 
                                                                               & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                << 3U)) 
                                                                              | ((0x8000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                << 1U)) 
                                                                                | ((0x4000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 1U)) 
                                                                                | ((0x2000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 3U)) 
                                                                                | ((0x1000U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 5U)) 
                                                                                | ((0x800U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 7U)) 
                                                                                | ((0x400U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 9U)) 
                                                                                | ((0x200U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xbU)) 
                                                                                | ((0x100U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xdU)) 
                                                                                | ((0x80U 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 0xfU)) 
                                                                                | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0))))))))))))))))))))))))));
    vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13 
        = (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            << 0xdU) | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                         << 0xcU) | ((0x800U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                << 0xbU)) 
                                     | ((0x400U & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                   << 9U)) 
                                        | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                            << 9U) 
                                           | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                               << 8U) 
                                              | ((0x80U 
                                                  & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                     << 3U)) 
                                                 | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0))))))));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0 
        = ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
            >> 4U) & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0));
    vlSelf->Top__DOT___idu_io_out_br_type = (((0U == 
                                               ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                  & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                     & (IData)(
                                                               (((0xc07U 
                                                                  == 
                                                                  (0xc07U 
                                                                   & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0))))) 
                                                 << 1U) 
                                                | (0x1ffU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55)))) 
                                              << 2U) 
                                             | (((0U 
                                                  == 
                                                  ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                     & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                        & (IData)(
                                                                  ((((7U 
                                                                      == 
                                                                      (7U 
                                                                       & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0))))) 
                                                    << 1U) 
                                                   | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                         & (IData)(
                                                                   ((((7U 
                                                                       == 
                                                                       (7U 
                                                                        & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0))))))) 
                                                 << 1U) 
                                                | (0U 
                                                   == 
                                                   ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                         & (IData)(
                                                                   ((((7U 
                                                                       == 
                                                                       (7U 
                                                                        & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0))))) 
                                                     << 2U) 
                                                    | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                         & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                            & (IData)(
                                                                      ((((7U 
                                                                          == 
                                                                          (7U 
                                                                           & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0))))) 
                                                        << 1U) 
                                                       | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                          & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                             & (IData)(
                                                                       ((((7U 
                                                                           == 
                                                                           (7U 
                                                                            & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0))))))))));
    vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19 
        = ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
             & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                & (IData)((((7U == (7U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0))))) 
            << 1U) | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                         & (IData)((((7U == (7U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0))))));
    vlSelf->Top__DOT___idu_io_out_pc_sel = ((0x3ffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                            | (0x7fU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)));
    vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0 
        = ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0) 
           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0));
    vlSelf->__VdfgTmp_he79a2dd2__0 = ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                      | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                         | ((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                            | ((0x3ffU 
                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                   & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0) 
                                                         & (IData)(
                                                                   ((0x7fffe0U 
                                                                     == 
                                                                     (0x7fffe0U 
                                                                      & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)))))) 
                                                  | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                         & (IData)(
                                                                   (((0xbU 
                                                                      == 
                                                                      (0xbU 
                                                                       & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))))) 
                                                     | ((0x3ffU 
                                                         == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                        | ((0xffU 
                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                           | ((0x3ffU 
                                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                              | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                 & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                    & (IData)(
                                                                              (((0xbU 
                                                                                == 
                                                                                (0xbU 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0))))))))))))));
    vlSelf->Top__DOT___idu_io_RD1 = ((0U == ((0x7fU 
                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                              ? 0U : 
                                             ((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                               ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                   ? 0U
                                                   : 
                                                  (0xfU 
                                                   & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                      >> 0xfU)))
                                               : 0U)))
                                      ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((4U 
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
                                               : ((4U 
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
    vlSelf->Top__DOT___idu_io_RD2 = ((0U == ((0x7fU 
                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                              ? 0U : 
                                             ((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                               ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                   ? 0U
                                                   : 
                                                  (0xfU 
                                                   & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                      >> 0x14U)))
                                               : 0U)))
                                      ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                               ? ((4U 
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
                                               : ((4U 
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
                                                   ((0xffU 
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
                                                                            | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                                & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 1U) 
                                                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0)))))) 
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
                                                   & ((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                      & ((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                         & (0U 
                                                            != 
                                                            (0xfU 
                                                             & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                >> 7U))))));
    vlSelf->Top__DOT___idu_io_out_Ld_T = ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                               & (IData)(
                                                         ((7U 
                                                           == 
                                                           (7U 
                                                            & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0))))) 
                                           << 2U) | 
                                          ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                             & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                & (IData)(
                                                          ((0xfU 
                                                            == 
                                                            (0xfU 
                                                             & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                           & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0) 
                                                              | ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                  >> 4U) 
                                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h2eb53989__0))))))) 
                                            << 1U) 
                                           | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                              & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                 & (IData)(
                                                           ((0x1fU 
                                                             == 
                                                             (0x1fU 
                                                              & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h562311a4__0)))))));
    vlSelf->Top__DOT___idu_io_out_St_T = ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                               & (IData)(
                                                         (((7U 
                                                            == 
                                                            (7U 
                                                             & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h9d56945f__0))))) 
                                           << 1U) | 
                                          ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                           & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                              & (IData)(
                                                        ((((0x17U 
                                                            == 
                                                            (0x17U 
                                                             & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0))))));
    vlSelf->Top__DOT___idu_io_out_WB_Src = ((((0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                              | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                  & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                     & (IData)(
                                                               ((7U 
                                                                 == 
                                                                 (7U 
                                                                  & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                & (0xfU 
                                                                   == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))))) 
                                                 | ((0x3ffU 
                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                    | (0x3ffU 
                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37))))) 
                                             << 1U) 
                                            | ((0xffU 
                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                   & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                      & (IData)(
                                                                ((7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                 & (0xfU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb3475881__0)))))) 
                                                  | (IData)(vlSelf->Top__DOT___idu_io_out_pc_sel))));
    vlSelf->Top__DOT___idu_io_out_ALUCtrl = (((IData)(
                                                      (0x7fffU 
                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47))) 
                                              << 3U) 
                                             | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                  << 2U) 
                                                 & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                     << 2U) 
                                                    & (((IData)(
                                                                ((((0x1813U 
                                                                    == 
                                                                    (0x1813U 
                                                                     & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                  & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                 & (0x7fU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))) 
                                                        << 2U) 
                                                       | (0xfffffffcU 
                                                          & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                              << 2U) 
                                                             & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                 << 1U) 
                                                                & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                    << 2U) 
                                                                   & (((IData)(
                                                                               ((0x18U 
                                                                                == 
                                                                                (0x18U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h944b3323__0))) 
                                                                       << 2U) 
                                                                      | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                                           & (IData)(
                                                                                ((0x410U 
                                                                                == 
                                                                                (0x410U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0)))) 
                                                                          << 2U) 
                                                                         | (((IData)(
                                                                                ((0x18U 
                                                                                == 
                                                                                (0x18U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h574ea676__0))) 
                                                                             << 2U) 
                                                                            | (0x3ffffffcU 
                                                                               & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                                                << 2U) 
                                                                                & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 2U) 
                                                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0) 
                                                                                << 2U)))))))))))))) 
                                                | (((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                         & (IData)(
                                                                   ((((0x1813U 
                                                                       == 
                                                                       (0x1813U 
                                                                        & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                    & (0x7fU 
                                                                       == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))))) 
                                                     << 1U) 
                                                    | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                         & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                            & (IData)(
                                                                      (((0x1bU 
                                                                         == 
                                                                         (0x1bU 
                                                                          & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0))))) 
                                                        << 1U) 
                                                       | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                               & (IData)(
                                                                         (((((0x13U 
                                                                              == 
                                                                              (0x13U 
                                                                               & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b21f083__0)) 
                                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0))))) 
                                                           << 1U) 
                                                          | ((0xfffffffeU 
                                                              & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                  << 1U) 
                                                                 & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                     << 1U) 
                                                                    & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                        << 1U) 
                                                                       & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                          & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h09d0560d__0)) 
                                                                             << 1U)))))) 
                                                             | ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                  & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                     & (IData)(
                                                                               ((((0xc13U 
                                                                                == 
                                                                                (0xc13U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hfde5e981__0))))) 
                                                                 | (0xffU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44))) 
                                                                << 1U))))) 
                                                   | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                       & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                          & (IData)(
                                                                    ((((7U 
                                                                        == 
                                                                        (7U 
                                                                         & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                                     & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0))))) 
                                                      | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                          & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                             & (IData)(
                                                                       ((((0x1813U 
                                                                           == 
                                                                           (0x1813U 
                                                                            & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                        & (0x7fU 
                                                                           == (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h26780d8c__0)))))) 
                                                         | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                             & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                & (IData)(
                                                                          (((((0x13U 
                                                                               == 
                                                                               (0x13U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he1647bae__0))))) 
                                                            | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                   & (IData)(
                                                                             ((((0x1bU 
                                                                                == 
                                                                                (0x1bU 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h533b50d8__0))))) 
                                                               | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                   & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                      & (IData)(
                                                                                (((0x1bU 
                                                                                == 
                                                                                (0x1bU 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_ha05a3d59__0))))) 
                                                                  | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                         & (IData)(
                                                                                ((((0x413U 
                                                                                == 
                                                                                (0x413U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h81a6f113__0))))) 
                                                                     | ((0x1ffU 
                                                                         == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_55)) 
                                                                        | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                                           & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                                              & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                                >> 1U) 
                                                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                                & (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                                                & (IData)(
                                                                                ((0x1c10U 
                                                                                == 
                                                                                (0x1c10U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0)))) 
                                                                                | (IData)(
                                                                                ((((0x810U 
                                                                                == 
                                                                                (0x810U 
                                                                                & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b25c036__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b3da09c__0)) 
                                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h1c9cd521__0)))))))))))))))))));
    vlSelf->Top__DOT___idu_io_o_ImmExt = (((((- (IData)((IData)(vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0))) 
                                             << 0xcU) 
                                            | (IData)(vlSelf->__VdfgTmp_hb2d4cb2e__0)) 
                                           & (- (IData)((IData)(vlSelf->__VdfgTmp_he79a2dd2__0)))) 
                                          | (((((- (IData)((IData)(vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0))) 
                                                << 0xcU) 
                                               | ((((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                     ? 
                                                    ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                      ? 0U
                                                      : 
                                                     (vlSelf->Top__DOT__imem__DOT__rdata 
                                                      >> 0x19U))
                                                     : 0U) 
                                                   << 5U) 
                                                  | (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd))) 
                                              & (- (IData)(
                                                           (0U 
                                                            != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))))) 
                                             | (((((- (IData)((IData)(vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0))) 
                                                   << 0xcU) 
                                                  | ((0xfffff800U 
                                                      & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                          << 0xbU) 
                                                         & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                             << 0xbU) 
                                                            & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                               << 4U)))) 
                                                     | ((((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                           ? 
                                                          ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                            ? 0U
                                                            : 
                                                           (0x3fU 
                                                            & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                               >> 0x19U)))
                                                           : 0U) 
                                                         << 5U) 
                                                        | (((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                             ? 
                                                            ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                              ? 0U
                                                              : 
                                                             (0xfU 
                                                              & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                 >> 8U)))
                                                             : 0U) 
                                                           << 1U)))) 
                                                 & (- (IData)(
                                                              ((0xffU 
                                                                == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                                               | (0xffU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)))))) 
                                                | (((((- (IData)((IData)(vlSelf->Top__DOT__idu__DOT__extend__DOT____VdfgTmp_h8dab74a5__0))) 
                                                      << 0x14U) 
                                                     | ((((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                           ? 
                                                          ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                            ? 0U
                                                            : 
                                                           (0xffU 
                                                            & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                               >> 0xcU)))
                                                           : 0U) 
                                                         << 0xcU) 
                                                        | ((0x7ff800U 
                                                            & (((IData)(vlSelf->Top__DOT__ifu__DOT__state) 
                                                                << 0xbU) 
                                                               & (((~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)) 
                                                                   << 0xbU) 
                                                                  & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                     >> 9U)))) 
                                                           | (((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                                ? 
                                                               ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                                 ? 0U
                                                                 : 
                                                                (0x3ffU 
                                                                 & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                                    >> 0x15U)))
                                                                : 0U) 
                                                              << 1U)))) 
                                                    & (- (IData)(
                                                                 (0x7fU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))) 
                                                   | ((((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                                         ? 
                                                        ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                                          ? 0U
                                                          : 
                                                         (vlSelf->Top__DOT__imem__DOT__rdata 
                                                          >> 0xcU))
                                                         : 0U) 
                                                       << 0xcU) 
                                                      & (- (IData)(
                                                                   (0x3fU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)))))))));
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
        = ((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
             & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                   & (IData)(((0x1aU == (0x1aU & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)))))) 
            | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)))
            ? vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg
            : vlSelf->Top__DOT___idu_io_RD1);
    vlSelf->Top__DOT__wbu__DOT__csr__DOT___GEN = ((- (IData)(
                                                             (1U 
                                                              & (~ (IData)(
                                                                           (0x3ffU 
                                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))))))) 
                                                  & vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD);
    vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0 
        = ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl)) 
           | ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl)) 
              | (3U == (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))));
    vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2 
        = (((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
            | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                     | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                        & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                              & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                  >> 1U) & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))))))
            ? vlSelf->Top__DOT___idu_io_RD2 : vlSelf->Top__DOT___idu_io_o_ImmExt);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4 
        = VL_LTS_III(32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2 
        = (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
           < vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2);
    vlSelf->Top__DOT__exu__DOT__alu__DOT___io_Branch_T_20 
        = ((~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)) 
           & (3U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type)));
    vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp 
        = ((8U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
            ? ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                ? 1U : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                         ? 1U : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                  ? ((0x1fU >= (0x1fU 
                                                & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                      ? VL_SHIFTRS_III(32,32,32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, 
                                                       (0x1fU 
                                                        & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                      : (- (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                            >> 0x1fU)))
                                  : ((0x1fU >= (0x1fU 
                                                & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                      ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                         >> (0x1fU 
                                             & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                      : 0U)))) : ((4U 
                                                   & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                     ? 
                                                    (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                     << 
                                                     (0x1fU 
                                                      & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                     : 
                                                    (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                     ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                     ? 
                                                    (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                     | vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                                                     : 
                                                    (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                     & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                     ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)
                                                     : (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4))
                                                    : 
                                                   (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                    + 
                                                    (((- (IData)((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))) 
                                                      ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2) 
                                                     + (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))))));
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
    if (((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
         | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
               & (IData)(((7U == (7U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                          & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                             | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))))) {
        VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp, vlSelf->__Vfunc_paddr_read__1__Vfuncout);
        vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
            = vlSelf->__Vfunc_paddr_read__1__Vfuncout;
        if ((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) {
            VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp, vlSelf->Top__DOT___idu_io_RD2, 
                                                                    ((2U 
                                                                      == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                                                      ? 1U
                                                                      : 
                                                                     (((1U 
                                                                        == (IData)(vlSelf->Top__DOT___idu_io_out_St_T)) 
                                                                       | (0U 
                                                                          != (IData)(vlSelf->Top__DOT___idu_io_out_St_T)))
                                                                       ? 3U
                                                                       : 0xfU)));
        }
    } else {
        vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata = 0U;
    }
    vlSelf->Top__DOT__ifu__DOT___dnpc_T_1 = (((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                                              << 2U) 
                                             | (((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                                                 << 1U) 
                                                | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)));
    vlSelf->Top__DOT__wbu__DOT__casez_tmp = ((0U == (IData)(vlSelf->Top__DOT___idu_io_out_WB_Src))
                                              ? vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp
                                              : ((1U 
                                                  == (IData)(vlSelf->Top__DOT___idu_io_out_WB_Src))
                                                  ? 
                                                 ((IData)(4U) 
                                                  + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)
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
                                                      & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                      ? 
                                                     (0xffffU 
                                                      & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)
                                                      : 
                                                     (((- (IData)(
                                                                  (1U 
                                                                   & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                                      >> 7U)))) 
                                                       << 8U) 
                                                      | (0xffU 
                                                         & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                      ? 
                                                     (((- (IData)(
                                                                  (1U 
                                                                   & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                                      >> 0xfU)))) 
                                                       << 0x10U) 
                                                      | (0xffffU 
                                                         & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata))
                                                      : vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata))))));
    vlSelf->Top__DOT__ifu__DOT____Vcellinp__pc__io_dnpc 
        = (((7U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
            | ((5U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
               | ((3U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                  | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)))))
            ? ((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                    ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                    : 0U)) : ((2U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                               ? vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp
                               : ((4U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                   ? (vlSelf->Top__DOT___idu_io_o_ImmExt 
                                      + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)
                                   : 0U)));
}
