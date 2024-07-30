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

VL_INLINE_OPT void VTop___024root___nba_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0;
    CData/*3:0*/ __Vdly__Top__DOT__lsu__DOT__state;
    __Vdly__Top__DOT__lsu__DOT__state = 0;
    CData/*3:0*/ __Vdly__Top__DOT__imem__DOT__state;
    __Vdly__Top__DOT__imem__DOT__state = 0;
    CData/*3:0*/ __Vdly__Top__DOT__dmem__DOT__state;
    __Vdly__Top__DOT__dmem__DOT__state = 0;
    // Body
    __Vdly__Top__DOT__dmem__DOT__state = vlSelf->Top__DOT__dmem__DOT__state;
    __Vdly__Top__DOT__lsu__DOT__state = vlSelf->Top__DOT__lsu__DOT__state;
    __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
    __Vdly__Top__DOT__imem__DOT__state = vlSelf->Top__DOT__imem__DOT__state;
    if (vlSelf->reset) {
        __Vdly__Top__DOT__dmem__DOT__state = 0U;
        __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg = 0x80000000U;
        __Vdly__Top__DOT__imem__DOT__state = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause = 0U;
        vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus = 0x1800U;
        __Vdly__Top__DOT__lsu__DOT__state = 0U;
        vlSelf->Top__DOT__lsu__DOT__araddr = 0U;
        vlSelf->Top__DOT__dmem__DOT__state = __Vdly__Top__DOT__dmem__DOT__state;
        vlSelf->Top__DOT__lsu__DOT__state = __Vdly__Top__DOT__lsu__DOT__state;
        vlSelf->Top__DOT__ifu__DOT__araddr = 0U;
    } else {
        __Vdly__Top__DOT__dmem__DOT__state = ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_9)
                                               ? 3U
                                               : ((2U 
                                                   == (IData)(vlSelf->Top__DOT__dmem__DOT__state))
                                                   ? 3U
                                                   : 
                                                  ((IData)(vlSelf->Top__DOT__dmem__DOT___state_T_5)
                                                    ? 2U
                                                    : 0U)));
        if ((1U & (~ ((2U != (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                      | (IData)(vlSelf->Top__DOT__ifu__DOT___GEN))))) {
            __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg 
                = ((IData)(4U) + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg);
        }
        __Vdly__Top__DOT__imem__DOT__state = ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_9)
                                               ? (((IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0) 
                                                   & ((~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN)) 
                                                      & (2U 
                                                         == (IData)(vlSelf->Top__DOT__ifu__DOT__state))))
                                                   ? 0U
                                                   : 3U)
                                               : ((2U 
                                                   == (IData)(vlSelf->Top__DOT__imem__DOT__state))
                                                   ? 3U
                                                   : 
                                                  ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_5)
                                                    ? 2U
                                                    : 
                                                   ((IData)(vlSelf->Top__DOT__imem__DOT___state_T_3) 
                                                    & (IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0)))));
        __Vdly__Top__DOT__lsu__DOT__state = ((0xaU 
                                              == (IData)(vlSelf->Top__DOT__lsu__DOT__state))
                                              ? 0U : 
                                             ((9U == (IData)(vlSelf->Top__DOT__lsu__DOT__state))
                                               ? 0xaU
                                               : ((8U 
                                                   == (IData)(vlSelf->Top__DOT__lsu__DOT__state))
                                                   ? 
                                                  (8U 
                                                   | ((~ 
                                                       ((0U 
                                                         == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                                                        | (1U 
                                                           == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))) 
                                                      & (3U 
                                                         == (IData)(vlSelf->Top__DOT__dmem__DOT__state))))
                                                   : 
                                                  ((7U 
                                                    == (IData)(vlSelf->Top__DOT__lsu__DOT__state))
                                                    ? 
                                                   (((0U 
                                                      != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                                                     & (1U 
                                                        == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))
                                                     ? 8U
                                                     : 7U)
                                                    : 
                                                   ((IData)(vlSelf->Top__DOT__lsu__DOT___state_T_19)
                                                     ? 7U
                                                     : 
                                                    ((IData)(vlSelf->Top__DOT__lsu__DOT___state_T_17)
                                                      ? 0U
                                                      : 
                                                     ((IData)(vlSelf->Top__DOT__lsu__DOT___state_T_15)
                                                       ? 5U
                                                       : 
                                                      ((IData)(vlSelf->Top__DOT__lsu__DOT___state_T_13)
                                                        ? 3U
                                                        : 
                                                       (((IData)(vlSelf->Top__DOT__lsu__DOT___state_T_11) 
                                                         | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_9)) 
                                                        << 1U)))))))));
        if ((1U & (~ (((((((0U == (IData)(vlSelf->Top__DOT__lsu__DOT__state)) 
                           | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_9)) 
                          | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_11)) 
                         | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_13)) 
                        | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_15)) 
                       | (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_17)) 
                      | (~ (IData)(vlSelf->Top__DOT__lsu__DOT___state_T_19)))))) {
            vlSelf->Top__DOT__lsu__DOT__araddr = 0U;
        }
        vlSelf->Top__DOT__dmem__DOT__state = __Vdly__Top__DOT__dmem__DOT__state;
        vlSelf->Top__DOT__lsu__DOT__state = __Vdly__Top__DOT__lsu__DOT__state;
        if ((1U & (~ ((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                      | (1U != (IData)(vlSelf->Top__DOT__ifu__DOT__state)))))) {
            vlSelf->Top__DOT__ifu__DOT__araddr = vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg;
        }
    }
    vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg = __Vdly__Top__DOT__ifu__DOT__pc__DOT__pcReg;
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__lsu__DOT__araddr, vlSelf->__Vfunc_paddr_read__1__Vfuncout);
    vlSelf->Top__DOT__dmem__DOT__inst_fetch__DOT__inst 
        = vlSelf->__Vfunc_paddr_read__1__Vfuncout;
    vlSelf->Top__DOT__dmem__DOT___state_T_9 = (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_19 = (6U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_17 = (5U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_15 = (4U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_13 = (3U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_11 = (2U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_9 = (1U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__ifu__DOT__araddr, vlSelf->__Vfunc_paddr_read__0__Vfuncout);
    vlSelf->Top__DOT__ifu__DOT__state = ((IData)(vlSelf->reset)
                                          ? 0U : ((IData)(vlSelf->Top__DOT__ifu__DOT___state_T_7)
                                                   ? 
                                                  (2U 
                                                   & ((~ (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0)) 
                                                      << 1U))
                                                   : 
                                                  ((IData)(vlSelf->Top__DOT__ifu__DOT___state_T_5)
                                                    ? 
                                                   (((IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0) 
                                                     & ((0U 
                                                         != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                                        & (1U 
                                                           == (IData)(vlSelf->Top__DOT__imem__DOT__state))))
                                                     ? 2U
                                                     : 1U)
                                                    : (IData)(vlSelf->Top__DOT__ifu__DOT___state_T_3))));
    vlSelf->Top__DOT__imem__DOT__inst_fetch__DOT__inst 
        = vlSelf->__Vfunc_paddr_read__0__Vfuncout;
    vlSelf->Top__DOT__imem__DOT__state = __Vdly__Top__DOT__imem__DOT__state;
    vlSelf->Top__DOT__imem__DOT___state_T_9 = (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_3 = (0U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0 = 
        ((~ ((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
             | (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))) 
         & (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__ifu__DOT___state_T_7 = (2U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___state_T_3 = (0U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___GEN = ((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                                        | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)));
    vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
         & (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)));
}
