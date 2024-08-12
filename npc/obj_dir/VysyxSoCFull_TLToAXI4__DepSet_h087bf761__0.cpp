// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_TLToAXI4.h"
#include "VysyxSoCFull__Syms.h"

extern const VlWide<16>/*511:0*/ VysyxSoCFull__ConstPool__CONST_h93e1b771_0;
extern const VlWide<33>/*1055:0*/ VysyxSoCFull__ConstPool__CONST_h3892cc72_0;
extern const VlWide<33>/*1055:0*/ VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0;
extern const VlWide<33>/*1055:0*/ VysyxSoCFull__ConstPool__CONST_hf1d99c76_0;

VL_INLINE_OPT void VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0\n"); );
    // Init
    SData/*11:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1;
    __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1 = 0;
    CData/*4:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30 = 0;
    VlWide<16>/*511:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32;
    VL_ZERO_W(512, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32);
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1;
    __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1 = 0;
    VlWide<4>/*127:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38;
    VL_ZERO_W(128, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38);
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2;
    __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2 = 0;
    CData/*2:0*/ __Vdly__r_counter;
    __Vdly__r_counter = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter;
    __Vdly__monitor__DOT__d_first_counter = 0;
    VlWide<4>/*127:0*/ __Vdly__monitor__DOT__inflight;
    VL_ZERO_W(128, __Vdly__monitor__DOT__inflight);
    VlWide<16>/*511:0*/ __Vdly__monitor__DOT__inflight_opcodes;
    VL_ZERO_W(512, __Vdly__monitor__DOT__inflight_opcodes);
    VlWide<16>/*511:0*/ __Vdly__monitor__DOT__inflight_sizes;
    VL_ZERO_W(512, __Vdly__monitor__DOT__inflight_sizes);
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter_1;
    __Vdly__monitor__DOT__d_first_counter_1 = 0;
    IData/*31:0*/ __Vdly__monitor__DOT__watchdog;
    __Vdly__monitor__DOT__watchdog = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter_2;
    __Vdly__monitor__DOT__d_first_counter_2 = 0;
    IData/*31:0*/ __Vdly__monitor__DOT__watchdog_1;
    __Vdly__monitor__DOT__watchdog_1 = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__a_first_counter;
    __Vdly__monitor__DOT__a_first_counter = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__a_first_counter_1;
    __Vdly__monitor__DOT__a_first_counter_1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__0;
    VlWide<4>/*127:0*/ __Vtemp_hde3016fd__0;
    VlWide<4>/*127:0*/ __Vtemp_hf6f22703__0;
    VlWide<4>/*127:0*/ __Vtemp_hde3016fd__1;
    VlWide<4>/*127:0*/ __Vtemp_h136e34bf__0;
    VlWide<16>/*511:0*/ __Vtemp_hb529c94c__0;
    VlWide<4>/*127:0*/ __Vtemp_h3d43d0e3__0;
    VlWide<33>/*1055:0*/ __Vtemp_h1344b84c__0;
    VlWide<33>/*1055:0*/ __Vtemp_h7174190e__0;
    VlWide<33>/*1055:0*/ __Vtemp_h891c6d28__0;
    VlWide<33>/*1055:0*/ __Vtemp_h1344b84c__1;
    VlWide<33>/*1055:0*/ __Vtemp_hb5fda8da__0;
    VlWide<33>/*1055:0*/ __Vtemp_hdc53215a__0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__1;
    VlWide<4>/*127:0*/ __Vtemp_hde3016fd__2;
    VlWide<4>/*127:0*/ __Vtemp_h43ac7173__0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__2;
    VlWide<4>/*127:0*/ __Vtemp_hb6b3ff4d__0;
    VlWide<4>/*127:0*/ __Vtemp_h56013fe3__0;
    // Body
    __Vdly__r_counter = vlSelf->__PVT__r_counter;
    __Vdly__monitor__DOT__a_first_counter_1 = vlSelf->__PVT__monitor__DOT__a_first_counter_1;
    __Vdly__monitor__DOT__a_first_counter = vlSelf->__PVT__monitor__DOT__a_first_counter;
    __Vdly__monitor__DOT__watchdog_1 = vlSelf->__PVT__monitor__DOT__watchdog_1;
    __Vdly__monitor__DOT__watchdog = vlSelf->__PVT__monitor__DOT__watchdog;
    __Vdly__monitor__DOT__inflight_sizes[0U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0U];
    __Vdly__monitor__DOT__inflight_sizes[1U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[1U];
    __Vdly__monitor__DOT__inflight_sizes[2U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[2U];
    __Vdly__monitor__DOT__inflight_sizes[3U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[3U];
    __Vdly__monitor__DOT__inflight_sizes[4U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[4U];
    __Vdly__monitor__DOT__inflight_sizes[5U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[5U];
    __Vdly__monitor__DOT__inflight_sizes[6U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[6U];
    __Vdly__monitor__DOT__inflight_sizes[7U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[7U];
    __Vdly__monitor__DOT__inflight_sizes[8U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[8U];
    __Vdly__monitor__DOT__inflight_sizes[9U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[9U];
    __Vdly__monitor__DOT__inflight_sizes[0xaU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU];
    __Vdly__monitor__DOT__inflight_sizes[0xbU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU];
    __Vdly__monitor__DOT__inflight_sizes[0xcU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU];
    __Vdly__monitor__DOT__inflight_sizes[0xdU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU];
    __Vdly__monitor__DOT__inflight_sizes[0xeU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU];
    __Vdly__monitor__DOT__inflight_sizes[0xfU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU];
    __Vdly__monitor__DOT__inflight_opcodes[0U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U];
    __Vdly__monitor__DOT__inflight_opcodes[1U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U];
    __Vdly__monitor__DOT__inflight_opcodes[2U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U];
    __Vdly__monitor__DOT__inflight_opcodes[3U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U];
    __Vdly__monitor__DOT__inflight_opcodes[4U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U];
    __Vdly__monitor__DOT__inflight_opcodes[5U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U];
    __Vdly__monitor__DOT__inflight_opcodes[6U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U];
    __Vdly__monitor__DOT__inflight_opcodes[7U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U];
    __Vdly__monitor__DOT__inflight_opcodes[8U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U];
    __Vdly__monitor__DOT__inflight_opcodes[9U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U];
    __Vdly__monitor__DOT__inflight_opcodes[0xaU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU];
    __Vdly__monitor__DOT__inflight_opcodes[0xbU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU];
    __Vdly__monitor__DOT__inflight_opcodes[0xcU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU];
    __Vdly__monitor__DOT__inflight_opcodes[0xdU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU];
    __Vdly__monitor__DOT__inflight_opcodes[0xeU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU];
    __Vdly__monitor__DOT__inflight_opcodes[0xfU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU];
    __Vdly__monitor__DOT__inflight[0U] = vlSelf->__PVT__monitor__DOT__inflight[0U];
    __Vdly__monitor__DOT__inflight[1U] = vlSelf->__PVT__monitor__DOT__inflight[1U];
    __Vdly__monitor__DOT__inflight[2U] = vlSelf->__PVT__monitor__DOT__inflight[2U];
    __Vdly__monitor__DOT__inflight[3U] = vlSelf->__PVT__monitor__DOT__inflight[3U];
    __Vdly__monitor__DOT__d_first_counter = vlSelf->__PVT__monitor__DOT__d_first_counter;
    __Vdly__monitor__DOT__d_first_counter_2 = vlSelf->__PVT__monitor__DOT__d_first_counter_2;
    __Vdly__monitor__DOT__d_first_counter_1 = vlSelf->__PVT__monitor__DOT__d_first_counter_1;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20706: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20706, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20708: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20708, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_1)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_1)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20718: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20718, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20720: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20720, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_2)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_2)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20730: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20730, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20732: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20732, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_3)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_3)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20742: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20742, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20744: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20744, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_4)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_4)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20754: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20754, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20756: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20756, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_5)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_5)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20766: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20766, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20768: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20768, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_6)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_6)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20778: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20778, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20780: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20780, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_7)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20790: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20790, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20792: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20792, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_8)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20802: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20802, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20804: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20804, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_9)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20814: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20814, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20816: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20816, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_10)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20826: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20826, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20828: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20828, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_11)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20838: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20838, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20840: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20840, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_12)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20850: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20850, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20852: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20852, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_13)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20862: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20862, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20864: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20864, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_14)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20874: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20874, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20876: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20876, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_15)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20886: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20886, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20888: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20888, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x10U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_16)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20898: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20898, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20900: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20900, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x11U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_17)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20910: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20910, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20912: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20912, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x12U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_18)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20922: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20922, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20924: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20924, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x13U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_19)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20934: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20934, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20936: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20936, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x14U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_20)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20946: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20946, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20948: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20948, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x15U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_21)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20958: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20958, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20960: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20960, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x16U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_22)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20970: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20970, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20972: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20972, "");
    }
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok 
        = (1U & ((((((((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                >> 4U))))) 
                       | (1U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                       >> 4U)))) | 
                      (2U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (3U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                    | (4U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (5U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                  | (6U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                  >> 4U)))) | (7U == 
                                               (7U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                   >> 4U)))));
    __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1 
        = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size))
            ? (0xfffU & ((IData)(0x1fU) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)))
            : 0U);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5 = 
        (0x1fU & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                  & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1 
        = (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size))) 
                 | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                    & (~ (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                          >> 1U)))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1 
        = (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size))) 
                 | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                    & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                       >> 1U))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask 
        = ((8U & (((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1) 
                   << 3U) | (0xfffffff8U & ((vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                                             << 2U) 
                                            & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                                               << 3U))))) 
           | ((((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1) 
                | (2U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address))) 
               << 2U) | ((((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1) 
                           | (1U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address))) 
                          << 1U) | ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1) 
                                    | (0U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address))))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6 = 
        (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
          & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
         & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7 = 
        (3U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                      >> 1U)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8 = 
        (((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                   >> 4U))))) & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_7)) 
         & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                   >> 0x1eU)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9 = 
        (2U < (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10 
        = (0xfU != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_mask));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12 
        = (1U & ((((((((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                >> 4U))))) 
                       | (1U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                       >> 4U)))) | 
                      (2U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (3U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                    | (4U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (5U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                  | (6U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                  >> 4U)))) | (7U == 
                                               (7U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                                   >> 4U)))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14 
        = ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_7) 
           & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                     >> 0x1eU)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15 
        = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_mask) 
           != (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16 
        = ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_12) 
           & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_14));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (3U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok_1 
        = ((((((((0U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                               >> 4U))) | (1U == (7U 
                                                  & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                     >> 4U)))) 
                | (2U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                                >> 4U)))) | (3U == 
                                             (7U & 
                                              ((IData)(vlSelf->auto_in_d_bits_source) 
                                               >> 4U)))) 
              | (4U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                              >> 4U)))) | (5U == (7U 
                                                  & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                     >> 4U)))) 
            | (6U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                            >> 4U)))) | (7U == (7U 
                                                & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                   >> 4U))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0U] 
        = ((IData)(vlSelf->auto_in_d_bits_source) << 2U);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[1U] 
        = ((IData)(vlSelf->auto_in_d_bits_source) >> 0x1eU);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[2U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[3U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[4U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[5U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[6U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[7U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[8U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[9U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xaU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xbU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xcU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xdU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xeU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xfU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1 
        = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
           & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1)));
    __Vtemp_hd2b6c582__0[0U] = 1U;
    __Vtemp_hd2b6c582__0[1U] = 0U;
    __Vtemp_hd2b6c582__0[2U] = 0U;
    __Vtemp_hd2b6c582__0[3U] = 0U;
    __Vtemp_hde3016fd__0[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source;
    __Vtemp_hde3016fd__0[1U] = 0U;
    __Vtemp_hde3016fd__0[2U] = 0U;
    __Vtemp_hde3016fd__0[3U] = 0U;
    VL_SHIFTL_WWW(128,128,128, __Vtemp_hf6f22703__0, __Vtemp_hd2b6c582__0, __Vtemp_hde3016fd__0);
    if (__PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1) {
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
            = __Vtemp_hf6f22703__0[0U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U] 
            = __Vtemp_hf6f22703__0[1U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U] 
            = __Vtemp_hf6f22703__0[2U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U] 
            = __Vtemp_hf6f22703__0[3U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
               == (IData)(vlSelf->auto_in_d_bits_source));
    } else {
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp = 0U;
    }
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid) 
            & (0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19315: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19315, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19317: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19317, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_8))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19321: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock from a client which does not support Probe (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19321, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19323: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19323, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19327: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19327, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19329: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19329, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19333: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock smaller than a beat (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19333, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19335: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19335, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19339: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19339, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19341: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19341, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_9)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19345: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock carries invalid grow param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19345, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19347: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19347, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_10)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19351: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19351, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19353: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19353, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19357: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19357, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19359: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19359, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19363: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19363, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19365: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19365, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_8))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19369: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm from a client which does not support Probe (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19369, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19371: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19371, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19375: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19375, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19377: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19377, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19381: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm smaller than a beat (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19381, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19383: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19383, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19387: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19387, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19389: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19389, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_9)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19393: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm carries invalid grow param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19393, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19395: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19395, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)((0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19399: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm requests NtoB (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19399, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19401: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19401, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_10)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19405: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19405, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19407: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19407, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19411: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19411, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19413: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19413, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_12))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19417: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which master claims it can't emit (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19417, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19419: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19419, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_14))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19423: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which slave claims it can't support (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19423, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19425: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19425, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19429: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19429, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19431: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19431, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19435: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19435, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19437: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19437, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19441: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19441, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19443: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19443, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19447: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19447, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19449: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19449, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19453: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19453, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19455: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19455, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_16))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19459: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutFull type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19459, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19461: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19461, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19465: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19465, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19467: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19467, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19471: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19471, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19473: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19473, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19477: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19477, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19479: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19479, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19483: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19483, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19485: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19485, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_16))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19489: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutPartial type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19489, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19491: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19491, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19495: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19495, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19497: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19497, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19501: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19501, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19503: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19503, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19507: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19507, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19509: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19509, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_mask) 
                               & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19513: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19513, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19515: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19515, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19519: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Arithmetic type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19519, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19521: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19521, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19525: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19525, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19527: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19527, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19531: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19531, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19533: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19533, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (4U < (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19537: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19537, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19539: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19539, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19543: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19543, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19545: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19545, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19549: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Logical type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19549, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19551: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19551, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19555: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19555, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19557: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19557, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19561: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19561, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19563: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19563, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param) 
                        >> 2U)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19567: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19567, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19569: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19569, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19573: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19573, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19575: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19575, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19579: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Hint type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19579, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19581: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19581, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19585: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19585, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19587: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19587, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19591: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19591, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19593: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19593, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19597: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19597, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19599: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19599, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19603: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19603, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19605: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19605, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19609: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19609, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19611: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19611, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19729: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel opcode changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19729, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19731: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19731, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19735: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel param changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19735, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19737: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19737, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19741: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel size changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19741, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19743: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19743, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__source))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19747: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel source changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19747, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19749: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19749, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address 
                        != vlSelf->__PVT__monitor__DOT__address)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19753: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel address changed with multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19753, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19755: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19755, "");
    }
    __Vtemp_hde3016fd__1[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source;
    __Vtemp_hde3016fd__1[1U] = 0U;
    __Vtemp_hde3016fd__1[2U] = 0U;
    __Vtemp_hde3016fd__1[3U] = 0U;
    VL_SHIFTR_WWW(128,128,128, __Vtemp_h136e34bf__0, vlSelf->__PVT__monitor__DOT__inflight, __Vtemp_hde3016fd__1);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[0U] 
        = __Vtemp_h136e34bf__0[0U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[1U] 
        = __Vtemp_h136e34bf__0[1U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[2U] 
        = __Vtemp_h136e34bf__0[2U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[3U] 
        = __Vtemp_h136e34bf__0[3U];
    if (VL_UNLIKELY((((IData)(vlSelf->__PVT__monitor__DOT___GEN_1) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[0U]))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19784: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel re-used a source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19784, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19786: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19786, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((0U != (((vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
                                           | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U]) 
                                          | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U]) 
                                         | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U])) 
                                 | (0U == (((vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
                                             | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U]) 
                                            | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U]) 
                                           | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U])))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19835: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' and 'D' concurrent, despite minlatency 1 (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19835, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19837: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19837, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (((vlSelf->__PVT__monitor__DOT__inflight[0U] 
                                            | vlSelf->__PVT__monitor__DOT__inflight[1U]) 
                                           | vlSelf->__PVT__monitor__DOT__inflight[2U]) 
                                          | vlSelf->__PVT__monitor__DOT__inflight[3U])) 
                                  | (0U == vlSelf->__PVT__monitor__DOT__plusarg_reader__DOT__myplus)) 
                                 | (vlSelf->__PVT__monitor__DOT__watchdog 
                                    < vlSelf->__PVT__monitor__DOT__plusarg_reader__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19843: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19843, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19845: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19845, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (((vlSelf->__PVT__monitor__DOT__inflight_1[0U] 
                                            | vlSelf->__PVT__monitor__DOT__inflight_1[1U]) 
                                           | vlSelf->__PVT__monitor__DOT__inflight_1[2U]) 
                                          | vlSelf->__PVT__monitor__DOT__inflight_1[3U])) 
                                  | (0U == vlSelf->__PVT__monitor__DOT__plusarg_reader_1__DOT__myplus)) 
                                 | (vlSelf->__PVT__monitor__DOT__watchdog_1 
                                    < vlSelf->__PVT__monitor__DOT__plusarg_reader_1__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19865: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19865, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19867: Assertion failed in %NysyxSoCFull.asic.chipMaster.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19867, "");
    }
    if (vlSymsp->TOP.reset) {
        __Vtemp_hb529c94c__0[1U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U];
        __Vtemp_hb529c94c__0[2U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U];
        __Vtemp_hb529c94c__0[3U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U];
        __Vtemp_hb529c94c__0[4U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U];
        __Vtemp_hb529c94c__0[5U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U];
        __Vtemp_hb529c94c__0[6U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U];
        __Vtemp_hb529c94c__0[7U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U];
        __Vtemp_hb529c94c__0[8U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U];
        __Vtemp_hb529c94c__0[9U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U];
        __Vtemp_hb529c94c__0[0xaU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU];
        __Vtemp_hb529c94c__0[0xbU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU];
        __Vtemp_hb529c94c__0[0xcU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU];
        __Vtemp_hb529c94c__0[0xdU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU];
        __Vtemp_hb529c94c__0[0xeU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU];
        __Vtemp_hb529c94c__0[0xfU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U] 
            = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U] 
            = __Vtemp_hb529c94c__0[1U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U] 
            = __Vtemp_hb529c94c__0[2U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U] 
            = __Vtemp_hb529c94c__0[3U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U] 
            = __Vtemp_hb529c94c__0[4U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U] 
            = __Vtemp_hb529c94c__0[5U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U] 
            = __Vtemp_hb529c94c__0[6U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U] 
            = __Vtemp_hb529c94c__0[7U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U] 
            = __Vtemp_hb529c94c__0[8U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U] 
            = __Vtemp_hb529c94c__0[9U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU] 
            = __Vtemp_hb529c94c__0[0xaU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU] 
            = __Vtemp_hb529c94c__0[0xbU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU] 
            = __Vtemp_hb529c94c__0[0xcU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU] 
            = __Vtemp_hb529c94c__0[0xdU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU] 
            = __Vtemp_hb529c94c__0[0xeU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU] 
            = __Vtemp_hb529c94c__0[0xfU];
        __Vtemp_h3d43d0e3__0[1U] = 0U;
        __Vtemp_h3d43d0e3__0[2U] = 0U;
        __Vtemp_h3d43d0e3__0[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__inflight_1[0U] = 0U;
    } else {
        __Vtemp_hb529c94c__0[1U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U];
        __Vtemp_hb529c94c__0[2U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U];
        __Vtemp_hb529c94c__0[3U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U];
        __Vtemp_hb529c94c__0[4U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U];
        __Vtemp_hb529c94c__0[5U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U];
        __Vtemp_hb529c94c__0[6U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U];
        __Vtemp_hb529c94c__0[7U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U];
        __Vtemp_hb529c94c__0[8U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U];
        __Vtemp_hb529c94c__0[9U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U];
        __Vtemp_hb529c94c__0[0xaU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU];
        __Vtemp_hb529c94c__0[0xbU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU];
        __Vtemp_hb529c94c__0[0xcU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU];
        __Vtemp_hb529c94c__0[0xdU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU];
        __Vtemp_hb529c94c__0[0xeU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU];
        __Vtemp_hb529c94c__0[0xfU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U] 
            = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U] 
            = __Vtemp_hb529c94c__0[1U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U] 
            = __Vtemp_hb529c94c__0[2U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U] 
            = __Vtemp_hb529c94c__0[3U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U] 
            = __Vtemp_hb529c94c__0[4U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U] 
            = __Vtemp_hb529c94c__0[5U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U] 
            = __Vtemp_hb529c94c__0[6U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U] 
            = __Vtemp_hb529c94c__0[7U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U] 
            = __Vtemp_hb529c94c__0[8U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U] 
            = __Vtemp_hb529c94c__0[9U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU] 
            = __Vtemp_hb529c94c__0[0xaU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU] 
            = __Vtemp_hb529c94c__0[0xbU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU] 
            = __Vtemp_hb529c94c__0[0xcU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU] 
            = __Vtemp_hb529c94c__0[0xdU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU] 
            = __Vtemp_hb529c94c__0[0xeU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU] 
            = __Vtemp_hb529c94c__0[0xfU];
        __Vtemp_h3d43d0e3__0[1U] = vlSelf->__PVT__monitor__DOT__inflight_1[1U];
        __Vtemp_h3d43d0e3__0[2U] = vlSelf->__PVT__monitor__DOT__inflight_1[2U];
        __Vtemp_h3d43d0e3__0[3U] = vlSelf->__PVT__monitor__DOT__inflight_1[3U];
        vlSelf->__PVT__monitor__DOT__inflight_1[0U] 
            = vlSelf->__PVT__monitor__DOT__inflight_1[0U];
    }
    vlSelf->__PVT__monitor__DOT__inflight_1[1U] = __Vtemp_h3d43d0e3__0[1U];
    vlSelf->__PVT__monitor__DOT__inflight_1[2U] = __Vtemp_h3d43d0e3__0[2U];
    vlSelf->__PVT__monitor__DOT__inflight_1[3U] = __Vtemp_h3d43d0e3__0[3U];
    vlSelf->__PVT__count_7 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & ((IData)(vlSelf->__PVT__count_7) 
                                       + ((7U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                          & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_8 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & ((IData)(vlSelf->__PVT__count_8) 
                                       + ((8U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                          & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_9 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & ((IData)(vlSelf->__PVT__count_9) 
                                       + ((9U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                          & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_10 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_10) 
                                        + ((0xaU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_11 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_11) 
                                        + ((0xbU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_12 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_12) 
                                        + ((0xcU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_13 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_13) 
                                        + ((0xdU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_14 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_14) 
                                        + ((0xeU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_15 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_15) 
                                        + ((0xfU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_16 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_16) 
                                        + ((0x10U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_17 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_17) 
                                        + ((0x11U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_18 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_18) 
                                        + ((0x12U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_19 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_19) 
                                        + ((0x13U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_20 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_20) 
                                        + ((0x14U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_21 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_21) 
                                        + ((0x15U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__count_22 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((IData)(vlSelf->__PVT__count_22) 
                                        + ((0x16U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22)))));
    vlSelf->__PVT__b_delay = 0U;
    if (vlSelf->__PVT__r_first) {
        vlSelf->__PVT__r_denied_r = 0U;
    }
    if (vlSelf->__PVT__inc_6) {
        vlSelf->__PVT__write_6 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_3) {
        vlSelf->__PVT__write_3 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_1) {
        vlSelf->__PVT__write_1 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_5) {
        vlSelf->__PVT__write_5 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_4) {
        vlSelf->__PVT__write_4 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc) {
        vlSelf->__PVT__write = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                         >> 2U)));
    }
    if (vlSelf->__PVT__inc_2) {
        vlSelf->__PVT__write_2 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq 
        = ((IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0) 
           & ((IData)(vlSelf->__VdfgTmp_hbcc272f1__0) 
              & ((~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                     >> 2U)) & (IData)(vlSelf->__PVT___out_wvalid_T_3))));
    if (vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__nodeOut_wdeq_q__DOT__ram = (
                                                   ((QData)((IData)(vlSelf->__PVT__a_last)) 
                                                    << 0x24U) 
                                                   | (((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_mask)) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_data))));
    }
    vlSelf->__PVT__queue_arw_deq_q__DOT__unnamedblk1__DOT__do_enq 
        = ((IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0) 
           & (IData)(vlSelf->__PVT__out_arw_valid));
    if (vlSelf->__PVT__queue_arw_deq_q__DOT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__queue_arw_deq_q__DOT__ram = 
            (0x1000000000000ULL | (((QData)((IData)(
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                         >> 2U))))) 
                                    << 0x3dU) | (((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)) 
                                                  << 0x36U) 
                                                 | (((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)) 
                                                     << 0x32U) 
                                                    | (((QData)((IData)(
                                                                        ((0U 
                                                                          != 
                                                                          (3U 
                                                                           & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                                                                              >> 1U)))
                                                                          ? 2U
                                                                          : (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)))) 
                                                        << 0x2dU) 
                                                       | (((QData)((IData)(
                                                                           (0xffU 
                                                                            & (~ 
                                                                               (0x7fffU 
                                                                                & (((IData)(0x3ffU) 
                                                                                << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)) 
                                                                                >> 2U)))))) 
                                                           << 0x25U) 
                                                          | (((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address)) 
                                                              << 5U) 
                                                             | (QData)((IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)))))))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__count_6 = 0U;
        vlSelf->__PVT__count_5 = 0U;
        vlSelf->__PVT__count_3 = 0U;
        vlSelf->__PVT__count_1 = 0U;
        vlSelf->__PVT__count_2 = 0U;
        vlSelf->__PVT__count = 0U;
        vlSelf->__PVT__count_4 = 0U;
        __Vdly__r_counter = 0U;
        vlSelf->__PVT__r_counter = __Vdly__r_counter;
        __Vdly__monitor__DOT__a_first_counter_1 = 0U;
    } else {
        vlSelf->__PVT__count_6 = (0x1fU & ((IData)(vlSelf->__PVT__count_6) 
                                           + (IData)(vlSelf->__PVT__inc_6)));
        vlSelf->__PVT__count_5 = (0x1fU & ((IData)(vlSelf->__PVT__count_5) 
                                           + (IData)(vlSelf->__PVT__inc_5)));
        vlSelf->__PVT__count_3 = (0x1fU & ((IData)(vlSelf->__PVT__count_3) 
                                           + (IData)(vlSelf->__PVT__inc_3)));
        vlSelf->__PVT__count_1 = (0x1fU & ((IData)(vlSelf->__PVT__count_1) 
                                           + (IData)(vlSelf->__PVT__inc_1)));
        vlSelf->__PVT__count_2 = (0x1fU & ((IData)(vlSelf->__PVT__count_2) 
                                           + (IData)(vlSelf->__PVT__inc_2)));
        vlSelf->__PVT__count = (0x1fU & ((IData)(vlSelf->__PVT__count) 
                                         + (IData)(vlSelf->__PVT__inc)));
        vlSelf->__PVT__count_4 = (0x1fU & ((IData)(vlSelf->__PVT__count_4) 
                                           + (IData)(vlSelf->__PVT__inc_4)));
        if (((IData)(vlSelf->auto_in_a_ready) & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid))) {
            __Vdly__r_counter = (7U & ((IData)(vlSelf->__PVT__a_first)
                                        ? (IData)(vlSelf->__PVT__r_beats1)
                                        : ((IData)(vlSelf->__PVT__r_counter) 
                                           - (IData)(1U))));
        }
        vlSelf->__PVT__r_counter = __Vdly__r_counter;
        if (vlSelf->__PVT__monitor__DOT___a_first_T_1) {
            if (vlSelf->__PVT__monitor__DOT__a_first_1) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5 
                    = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)))
                        : 0U);
                __Vdly__monitor__DOT__a_first_counter_1 
                    = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                        ? 0U : (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5) 
                                         >> 2U))));
            } else {
                __Vdly__monitor__DOT__a_first_counter_1 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1) 
                             - (IData)(1U)));
            }
        }
    }
    vlSelf->__PVT__monitor__DOT__a_first_counter_1 
        = __Vdly__monitor__DOT__a_first_counter_1;
    if (((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter)))))) {
        vlSelf->__PVT__monitor__DOT__opcode = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode;
        vlSelf->__PVT__monitor__DOT__param = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_param;
        vlSelf->__PVT__monitor__DOT__size = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size;
        vlSelf->__PVT__monitor__DOT__source = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source;
        vlSelf->__PVT__monitor__DOT__address = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_address;
    }
    __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2 = 0U;
    if (((IData)(__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter)))))) {
        vlSelf->__PVT__monitor__DOT__opcode_1 = vlSelf->__PVT__r_holds_d;
        vlSelf->__PVT__monitor__DOT__size_1 = vlSelf->auto_in_d_bits_size;
        vlSelf->__PVT__monitor__DOT__source_1 = vlSelf->auto_in_d_bits_source;
        vlSelf->__PVT__monitor__DOT__denied = vlSelf->auto_in_d_bits_denied;
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__doneAW = 0U;
        vlSelf->__PVT__nodeOut_wdeq_q__DOT__full = 0U;
        vlSelf->__PVT__queue_arw_deq_q__DOT__full = 0U;
        __Vdly__monitor__DOT__a_first_counter = 0U;
        __Vdly__monitor__DOT__d_first_counter = 0U;
        __Vdly__monitor__DOT__inflight[0U] = 0U;
        __Vdly__monitor__DOT__inflight[1U] = 0U;
        __Vdly__monitor__DOT__inflight[2U] = 0U;
        __Vdly__monitor__DOT__inflight[3U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[1U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[2U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[3U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[4U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[5U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[6U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[7U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[8U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[9U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xaU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xbU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xcU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xdU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xeU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xfU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[1U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[2U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[3U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[4U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[5U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[6U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[7U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[8U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[9U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xaU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xbU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xcU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xdU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xeU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xfU] = 0U;
        __Vdly__monitor__DOT__d_first_counter_1 = 0U;
        __Vdly__monitor__DOT__watchdog = 0U;
        __Vdly__monitor__DOT__d_first_counter_2 = 0U;
        __Vdly__monitor__DOT__watchdog_1 = 0U;
        vlSelf->__PVT__r_first = 1U;
        vlSelf->__PVT__r_holds_d = 0U;
    } else {
        if (((IData)(vlSelf->auto_in_a_ready) & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid))) {
            vlSelf->__PVT__doneAW = (1U & (~ (IData)(vlSelf->__PVT__a_last)));
        }
        if (vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq) {
            vlSelf->__PVT__nodeOut_wdeq_q__DOT__full 
                = vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq;
        }
        if (vlSelf->__PVT__queue_arw_deq_q__DOT__unnamedblk1__DOT__do_enq) {
            vlSelf->__PVT__queue_arw_deq_q__DOT__full 
                = vlSelf->__PVT__queue_arw_deq_q__DOT__unnamedblk1__DOT__do_enq;
        }
        if (vlSelf->__PVT__monitor__DOT___a_first_T_1) {
            if ((0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter))) {
                __Vdly__monitor__DOT__a_first_counter 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__a_first_counter) 
                             - (IData)(1U)));
            } else {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)))
                        : 0U);
                __Vdly__monitor__DOT__a_first_counter 
                    = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                        ? 0U : (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1) 
                                         >> 2U))));
            }
        }
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
               << 2U);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[4U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[5U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[6U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[7U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[8U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[9U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xaU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xbU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xcU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xdU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xeU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xfU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x10U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x11U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x12U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x13U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x14U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x15U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x16U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x17U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x18U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x19U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1aU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1bU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1cU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1dU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1eU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1fU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x20U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0U] 
            = ((IData)(vlSelf->auto_in_d_bits_source) 
               << 2U);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[1U] 
            = ((IData)(vlSelf->auto_in_d_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[4U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[5U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[6U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[7U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[8U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[9U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xaU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xbU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xcU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xdU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xeU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xfU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x10U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x11U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x12U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x13U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x14U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x15U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x16U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x17U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x18U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x19U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1aU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1bU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1cU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1dU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1eU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1fU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x20U] = 0U;
        VL_SHIFTL_WWW(1039,1039,1039, __Vtemp_h1344b84c__0, VysyxSoCFull__ConstPool__CONST_h3892cc72_0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0U] 
               & __Vtemp_h1344b84c__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[1U] 
               & __Vtemp_h1344b84c__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[2U] 
               & __Vtemp_h1344b84c__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[3U] 
               & __Vtemp_h1344b84c__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[4U] 
               & __Vtemp_h1344b84c__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[5U] 
               & __Vtemp_h1344b84c__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[6U] 
               & __Vtemp_h1344b84c__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[7U] 
               & __Vtemp_h1344b84c__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[8U] 
               & __Vtemp_h1344b84c__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[9U] 
               & __Vtemp_h1344b84c__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xaU] 
               & __Vtemp_h1344b84c__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xbU] 
               & __Vtemp_h1344b84c__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xcU] 
               & __Vtemp_h1344b84c__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xdU] 
               & __Vtemp_h1344b84c__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xeU] 
               & __Vtemp_h1344b84c__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xfU] 
               & __Vtemp_h1344b84c__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x10U] 
               & __Vtemp_h1344b84c__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x11U] 
               & __Vtemp_h1344b84c__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x12U] 
               & __Vtemp_h1344b84c__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x13U] 
               & __Vtemp_h1344b84c__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x14U] 
               & __Vtemp_h1344b84c__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x15U] 
               & __Vtemp_h1344b84c__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x16U] 
               & __Vtemp_h1344b84c__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x17U] 
               & __Vtemp_h1344b84c__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x18U] 
               & __Vtemp_h1344b84c__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x19U] 
               & __Vtemp_h1344b84c__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1aU] 
               & __Vtemp_h1344b84c__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1bU] 
               & __Vtemp_h1344b84c__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1cU] 
               & __Vtemp_h1344b84c__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1dU] 
               & __Vtemp_h1344b84c__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1eU] 
               & __Vtemp_h1344b84c__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1fU] 
               & __Vtemp_h1344b84c__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x20U] 
               & __Vtemp_h1344b84c__0[0x20U]);
        if (vlSelf->__PVT__monitor__DOT___GEN_1) {
            __Vtemp_h7174190e__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                              << 1U));
            __Vtemp_hb5fda8da__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size) 
                                              << 1U));
        } else {
            __Vtemp_h7174190e__0[0U] = 0U;
            __Vtemp_hb5fda8da__0[0U] = 0U;
        }
        __Vtemp_h7174190e__0[1U] = 0U;
        __Vtemp_h7174190e__0[2U] = 0U;
        __Vtemp_h7174190e__0[3U] = 0U;
        __Vtemp_h7174190e__0[4U] = 0U;
        __Vtemp_h7174190e__0[5U] = 0U;
        __Vtemp_h7174190e__0[6U] = 0U;
        __Vtemp_h7174190e__0[7U] = 0U;
        __Vtemp_h7174190e__0[8U] = 0U;
        __Vtemp_h7174190e__0[9U] = 0U;
        __Vtemp_h7174190e__0[0xaU] = 0U;
        __Vtemp_h7174190e__0[0xbU] = 0U;
        __Vtemp_h7174190e__0[0xcU] = 0U;
        __Vtemp_h7174190e__0[0xdU] = 0U;
        __Vtemp_h7174190e__0[0xeU] = 0U;
        __Vtemp_h7174190e__0[0xfU] = 0U;
        __Vtemp_h7174190e__0[0x10U] = 0U;
        __Vtemp_h7174190e__0[0x11U] = 0U;
        __Vtemp_h7174190e__0[0x12U] = 0U;
        __Vtemp_h7174190e__0[0x13U] = 0U;
        __Vtemp_h7174190e__0[0x14U] = 0U;
        __Vtemp_h7174190e__0[0x15U] = 0U;
        __Vtemp_h7174190e__0[0x16U] = 0U;
        __Vtemp_h7174190e__0[0x17U] = 0U;
        __Vtemp_h7174190e__0[0x18U] = 0U;
        __Vtemp_h7174190e__0[0x19U] = 0U;
        __Vtemp_h7174190e__0[0x1aU] = 0U;
        __Vtemp_h7174190e__0[0x1bU] = 0U;
        __Vtemp_h7174190e__0[0x1cU] = 0U;
        __Vtemp_h7174190e__0[0x1dU] = 0U;
        __Vtemp_h7174190e__0[0x1eU] = 0U;
        __Vtemp_h7174190e__0[0x1fU] = 0U;
        __Vtemp_h7174190e__0[0x20U] = 0U;
        VL_SHIFTL_WWW(1027,1027,1027, __Vtemp_h891c6d28__0, __Vtemp_h7174190e__0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0U] 
               & __Vtemp_h891c6d28__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[1U] 
               & __Vtemp_h891c6d28__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[2U] 
               & __Vtemp_h891c6d28__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[3U] 
               & __Vtemp_h891c6d28__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[4U] 
               & __Vtemp_h891c6d28__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[5U] 
               & __Vtemp_h891c6d28__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[6U] 
               & __Vtemp_h891c6d28__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[7U] 
               & __Vtemp_h891c6d28__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[8U] 
               & __Vtemp_h891c6d28__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[9U] 
               & __Vtemp_h891c6d28__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xaU] 
               & __Vtemp_h891c6d28__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xbU] 
               & __Vtemp_h891c6d28__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xcU] 
               & __Vtemp_h891c6d28__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xdU] 
               & __Vtemp_h891c6d28__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xeU] 
               & __Vtemp_h891c6d28__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xfU] 
               & __Vtemp_h891c6d28__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x10U] 
               & __Vtemp_h891c6d28__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x11U] 
               & __Vtemp_h891c6d28__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x12U] 
               & __Vtemp_h891c6d28__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x13U] 
               & __Vtemp_h891c6d28__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x14U] 
               & __Vtemp_h891c6d28__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x15U] 
               & __Vtemp_h891c6d28__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x16U] 
               & __Vtemp_h891c6d28__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x17U] 
               & __Vtemp_h891c6d28__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x18U] 
               & __Vtemp_h891c6d28__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x19U] 
               & __Vtemp_h891c6d28__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1aU] 
               & __Vtemp_h891c6d28__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1bU] 
               & __Vtemp_h891c6d28__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1cU] 
               & __Vtemp_h891c6d28__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1dU] 
               & __Vtemp_h891c6d28__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1eU] 
               & __Vtemp_h891c6d28__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1fU] 
               & __Vtemp_h891c6d28__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x20U] 
               & __Vtemp_h891c6d28__0[0x20U]);
        VL_SHIFTL_WWW(1039,1039,1039, __Vtemp_h1344b84c__1, VysyxSoCFull__ConstPool__CONST_h3892cc72_0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0U] 
               & __Vtemp_h1344b84c__1[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[1U] 
               & __Vtemp_h1344b84c__1[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[2U] 
               & __Vtemp_h1344b84c__1[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[3U] 
               & __Vtemp_h1344b84c__1[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[4U] 
               & __Vtemp_h1344b84c__1[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[5U] 
               & __Vtemp_h1344b84c__1[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[6U] 
               & __Vtemp_h1344b84c__1[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[7U] 
               & __Vtemp_h1344b84c__1[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[8U] 
               & __Vtemp_h1344b84c__1[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[9U] 
               & __Vtemp_h1344b84c__1[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xaU] 
               & __Vtemp_h1344b84c__1[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xbU] 
               & __Vtemp_h1344b84c__1[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xcU] 
               & __Vtemp_h1344b84c__1[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xdU] 
               & __Vtemp_h1344b84c__1[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xeU] 
               & __Vtemp_h1344b84c__1[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xfU] 
               & __Vtemp_h1344b84c__1[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x10U] 
               & __Vtemp_h1344b84c__1[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x11U] 
               & __Vtemp_h1344b84c__1[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x12U] 
               & __Vtemp_h1344b84c__1[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x13U] 
               & __Vtemp_h1344b84c__1[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x14U] 
               & __Vtemp_h1344b84c__1[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x15U] 
               & __Vtemp_h1344b84c__1[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x16U] 
               & __Vtemp_h1344b84c__1[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x17U] 
               & __Vtemp_h1344b84c__1[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x18U] 
               & __Vtemp_h1344b84c__1[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x19U] 
               & __Vtemp_h1344b84c__1[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1aU] 
               & __Vtemp_h1344b84c__1[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1bU] 
               & __Vtemp_h1344b84c__1[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1cU] 
               & __Vtemp_h1344b84c__1[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1dU] 
               & __Vtemp_h1344b84c__1[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1eU] 
               & __Vtemp_h1344b84c__1[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1fU] 
               & __Vtemp_h1344b84c__1[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x20U] 
               & __Vtemp_h1344b84c__1[0x20U]);
        __Vtemp_hb5fda8da__0[1U] = 0U;
        __Vtemp_hb5fda8da__0[2U] = 0U;
        __Vtemp_hb5fda8da__0[3U] = 0U;
        __Vtemp_hb5fda8da__0[4U] = 0U;
        __Vtemp_hb5fda8da__0[5U] = 0U;
        __Vtemp_hb5fda8da__0[6U] = 0U;
        __Vtemp_hb5fda8da__0[7U] = 0U;
        __Vtemp_hb5fda8da__0[8U] = 0U;
        __Vtemp_hb5fda8da__0[9U] = 0U;
        __Vtemp_hb5fda8da__0[0xaU] = 0U;
        __Vtemp_hb5fda8da__0[0xbU] = 0U;
        __Vtemp_hb5fda8da__0[0xcU] = 0U;
        __Vtemp_hb5fda8da__0[0xdU] = 0U;
        __Vtemp_hb5fda8da__0[0xeU] = 0U;
        __Vtemp_hb5fda8da__0[0xfU] = 0U;
        __Vtemp_hb5fda8da__0[0x10U] = 0U;
        __Vtemp_hb5fda8da__0[0x11U] = 0U;
        __Vtemp_hb5fda8da__0[0x12U] = 0U;
        __Vtemp_hb5fda8da__0[0x13U] = 0U;
        __Vtemp_hb5fda8da__0[0x14U] = 0U;
        __Vtemp_hb5fda8da__0[0x15U] = 0U;
        __Vtemp_hb5fda8da__0[0x16U] = 0U;
        __Vtemp_hb5fda8da__0[0x17U] = 0U;
        __Vtemp_hb5fda8da__0[0x18U] = 0U;
        __Vtemp_hb5fda8da__0[0x19U] = 0U;
        __Vtemp_hb5fda8da__0[0x1aU] = 0U;
        __Vtemp_hb5fda8da__0[0x1bU] = 0U;
        __Vtemp_hb5fda8da__0[0x1cU] = 0U;
        __Vtemp_hb5fda8da__0[0x1dU] = 0U;
        __Vtemp_hb5fda8da__0[0x1eU] = 0U;
        __Vtemp_hb5fda8da__0[0x1fU] = 0U;
        __Vtemp_hb5fda8da__0[0x20U] = 0U;
        VL_SHIFTL_WWW(1027,1027,1027, __Vtemp_hdc53215a__0, __Vtemp_hb5fda8da__0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0U] 
               & __Vtemp_hdc53215a__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[1U] 
               & __Vtemp_hdc53215a__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[2U] 
               & __Vtemp_hdc53215a__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[3U] 
               & __Vtemp_hdc53215a__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[4U] 
               & __Vtemp_hdc53215a__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[5U] 
               & __Vtemp_hdc53215a__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[6U] 
               & __Vtemp_hdc53215a__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[7U] 
               & __Vtemp_hdc53215a__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[8U] 
               & __Vtemp_hdc53215a__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[9U] 
               & __Vtemp_hdc53215a__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xaU] 
               & __Vtemp_hdc53215a__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xbU] 
               & __Vtemp_hdc53215a__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xcU] 
               & __Vtemp_hdc53215a__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xdU] 
               & __Vtemp_hdc53215a__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xeU] 
               & __Vtemp_hdc53215a__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xfU] 
               & __Vtemp_hdc53215a__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x10U] 
               & __Vtemp_hdc53215a__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x11U] 
               & __Vtemp_hdc53215a__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x12U] 
               & __Vtemp_hdc53215a__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x13U] 
               & __Vtemp_hdc53215a__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x14U] 
               & __Vtemp_hdc53215a__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x15U] 
               & __Vtemp_hdc53215a__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x16U] 
               & __Vtemp_hdc53215a__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x17U] 
               & __Vtemp_hdc53215a__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x18U] 
               & __Vtemp_hdc53215a__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x19U] 
               & __Vtemp_hdc53215a__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1aU] 
               & __Vtemp_hdc53215a__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1bU] 
               & __Vtemp_hdc53215a__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1cU] 
               & __Vtemp_hdc53215a__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1dU] 
               & __Vtemp_hdc53215a__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1eU] 
               & __Vtemp_hdc53215a__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1fU] 
               & __Vtemp_hdc53215a__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x20U] 
               & __Vtemp_hdc53215a__0[0x20U]);
        if (__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2) {
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 
                = vlSelf->__PVT__monitor__DOT__d_first_1;
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45 
                = vlSelf->auto_in_d_bits_size;
            if ((0U != (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter))) {
                __Vdly__monitor__DOT__d_first_counter 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter) 
                             - (IData)(1U)));
            } else {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter 
                    = ((IData)(vlSelf->__PVT__r_holds_d)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1) 
                                    >> 2U))) : 0U);
            }
            if (vlSelf->__PVT__monitor__DOT__d_first_1) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter_1 
                    = ((IData)(vlSelf->__PVT__r_holds_d)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5) 
                                    >> 2U))) : 0U);
            } else {
                __Vdly__monitor__DOT__d_first_counter_1 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1) 
                             - (IData)(1U)));
            }
            __Vdly__monitor__DOT__watchdog_1 = 0U;
            if (vlSelf->__PVT__monitor__DOT__d_first_2) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter_2 
                    = ((IData)(vlSelf->__PVT__r_holds_d)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9) 
                                    >> 2U))) : 0U);
            } else {
                __Vdly__monitor__DOT__d_first_counter_2 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2) 
                             - (IData)(1U)));
            }
        } else {
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 = 0U;
            __Vdly__monitor__DOT__watchdog_1 = ((IData)(1U) 
                                                + vlSelf->__PVT__monitor__DOT__watchdog_1);
        }
        __Vtemp_hd2b6c582__1[0U] = 1U;
        __Vtemp_hd2b6c582__1[1U] = 0U;
        __Vtemp_hd2b6c582__1[2U] = 0U;
        __Vtemp_hd2b6c582__1[3U] = 0U;
        __Vtemp_hde3016fd__2[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source;
        __Vtemp_hde3016fd__2[1U] = 0U;
        __Vtemp_hde3016fd__2[2U] = 0U;
        __Vtemp_hde3016fd__2[3U] = 0U;
        VL_SHIFTL_WWW(128,128,128, __Vtemp_h43ac7173__0, __Vtemp_hd2b6c582__1, __Vtemp_hde3016fd__2);
        __Vtemp_hd2b6c582__2[0U] = 1U;
        __Vtemp_hd2b6c582__2[1U] = 0U;
        __Vtemp_hd2b6c582__2[2U] = 0U;
        __Vtemp_hd2b6c582__2[3U] = 0U;
        __Vtemp_hb6b3ff4d__0[0U] = vlSelf->auto_in_d_bits_source;
        __Vtemp_hb6b3ff4d__0[1U] = 0U;
        __Vtemp_hb6b3ff4d__0[2U] = 0U;
        __Vtemp_hb6b3ff4d__0[3U] = 0U;
        VL_SHIFTL_WWW(128,128,128, __Vtemp_h56013fe3__0, __Vtemp_hd2b6c582__2, __Vtemp_hb6b3ff4d__0);
        __Vdly__monitor__DOT__inflight[0U] = ((vlSelf->__PVT__monitor__DOT__inflight[0U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_h43ac7173__0[0U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h56013fe3__0[0U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[1U] = ((vlSelf->__PVT__monitor__DOT__inflight[1U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_h43ac7173__0[1U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h56013fe3__0[1U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[2U] = ((vlSelf->__PVT__monitor__DOT__inflight[2U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_h43ac7173__0[2U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h56013fe3__0[2U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[3U] = ((vlSelf->__PVT__monitor__DOT__inflight[3U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_h43ac7173__0[3U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h56013fe3__0[3U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight_opcodes[0U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])));
        __Vdly__monitor__DOT__inflight_opcodes[1U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])));
        __Vdly__monitor__DOT__inflight_opcodes[2U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])));
        __Vdly__monitor__DOT__inflight_opcodes[3U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])));
        __Vdly__monitor__DOT__inflight_opcodes[4U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])));
        __Vdly__monitor__DOT__inflight_opcodes[5U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[5U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[5U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])));
        __Vdly__monitor__DOT__inflight_opcodes[6U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[6U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[6U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])));
        __Vdly__monitor__DOT__inflight_opcodes[7U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[7U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[7U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])));
        __Vdly__monitor__DOT__inflight_opcodes[8U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[8U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[8U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])));
        __Vdly__monitor__DOT__inflight_opcodes[9U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[9U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[9U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])));
        __Vdly__monitor__DOT__inflight_opcodes[0xaU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xaU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xaU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xbU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xbU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xbU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xcU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xcU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xcU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xdU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xdU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xdU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xeU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xeU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xeU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xfU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xfU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xfU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])));
        __Vdly__monitor__DOT__inflight_sizes[0U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])));
        __Vdly__monitor__DOT__inflight_sizes[1U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[1U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])));
        __Vdly__monitor__DOT__inflight_sizes[2U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[2U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])));
        __Vdly__monitor__DOT__inflight_sizes[3U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[3U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])));
        __Vdly__monitor__DOT__inflight_sizes[4U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[4U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])));
        __Vdly__monitor__DOT__inflight_sizes[5U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[5U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[5U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[5U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])));
        __Vdly__monitor__DOT__inflight_sizes[6U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[6U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[6U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[6U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])));
        __Vdly__monitor__DOT__inflight_sizes[7U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[7U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[7U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[7U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])));
        __Vdly__monitor__DOT__inflight_sizes[8U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[8U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[8U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[8U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])));
        __Vdly__monitor__DOT__inflight_sizes[9U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[9U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[9U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[9U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])));
        __Vdly__monitor__DOT__inflight_sizes[0xaU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xaU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xaU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])));
        __Vdly__monitor__DOT__inflight_sizes[0xbU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xbU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xbU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])));
        __Vdly__monitor__DOT__inflight_sizes[0xcU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xcU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xcU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])));
        __Vdly__monitor__DOT__inflight_sizes[0xdU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xdU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xdU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])));
        __Vdly__monitor__DOT__inflight_sizes[0xeU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xeU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xeU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])));
        __Vdly__monitor__DOT__inflight_sizes[0xfU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xfU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xfU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])));
        __Vdly__monitor__DOT__watchdog = (((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
                                           | (IData)(__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2))
                                           ? 0U : ((IData)(1U) 
                                                   + vlSelf->__PVT__monitor__DOT__watchdog));
    }
    vlSelf->__PVT__a_first = (0U == (IData)(vlSelf->__PVT__r_counter));
    vlSelf->__PVT__monitor__DOT__a_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1));
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0 
        = (1U & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)));
    vlSelf->__PVT__monitor__DOT__a_first_counter = __Vdly__monitor__DOT__a_first_counter;
    vlSelf->__PVT__monitor__DOT__d_first_counter = __Vdly__monitor__DOT__d_first_counter;
    vlSelf->__PVT__monitor__DOT__watchdog_1 = __Vdly__monitor__DOT__watchdog_1;
    vlSelf->__PVT__monitor__DOT__inflight[0U] = __Vdly__monitor__DOT__inflight[0U];
    vlSelf->__PVT__monitor__DOT__inflight[1U] = __Vdly__monitor__DOT__inflight[1U];
    vlSelf->__PVT__monitor__DOT__inflight[2U] = __Vdly__monitor__DOT__inflight[2U];
    vlSelf->__PVT__monitor__DOT__inflight[3U] = __Vdly__monitor__DOT__inflight[3U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U] 
        = __Vdly__monitor__DOT__inflight_opcodes[0U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U] 
        = __Vdly__monitor__DOT__inflight_opcodes[1U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U] 
        = __Vdly__monitor__DOT__inflight_opcodes[2U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U] 
        = __Vdly__monitor__DOT__inflight_opcodes[3U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U] 
        = __Vdly__monitor__DOT__inflight_opcodes[4U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U] 
        = __Vdly__monitor__DOT__inflight_opcodes[5U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U] 
        = __Vdly__monitor__DOT__inflight_opcodes[6U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U] 
        = __Vdly__monitor__DOT__inflight_opcodes[7U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U] 
        = __Vdly__monitor__DOT__inflight_opcodes[8U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U] 
        = __Vdly__monitor__DOT__inflight_opcodes[9U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xaU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xbU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xcU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xdU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xeU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xfU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0U] 
        = __Vdly__monitor__DOT__inflight_sizes[0U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[1U] 
        = __Vdly__monitor__DOT__inflight_sizes[1U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[2U] 
        = __Vdly__monitor__DOT__inflight_sizes[2U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[3U] 
        = __Vdly__monitor__DOT__inflight_sizes[3U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[4U] 
        = __Vdly__monitor__DOT__inflight_sizes[4U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[5U] 
        = __Vdly__monitor__DOT__inflight_sizes[5U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[6U] 
        = __Vdly__monitor__DOT__inflight_sizes[6U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[7U] 
        = __Vdly__monitor__DOT__inflight_sizes[7U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[8U] 
        = __Vdly__monitor__DOT__inflight_sizes[8U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[9U] 
        = __Vdly__monitor__DOT__inflight_sizes[9U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xaU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xbU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xcU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xdU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xeU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xfU];
    vlSelf->__PVT__monitor__DOT__watchdog = __Vdly__monitor__DOT__watchdog;
    vlSelf->__PVT__monitor__DOT__d_first_counter_1 
        = __Vdly__monitor__DOT__d_first_counter_1;
    vlSelf->__PVT__monitor__DOT__d_first_counter_2 
        = __Vdly__monitor__DOT__d_first_counter_2;
    vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0 
        = (1U & (~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)));
    vlSelf->__PVT___out_wvalid_T_3 = (1U & ((~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)) 
                                            | (IData)(vlSelf->__PVT__doneAW)));
    vlSelf->__PVT__monitor__DOT__d_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1));
    vlSelf->__PVT__monitor__DOT__d_first_2 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2));
    vlSelf->__PVT__r_denied = ((~ (IData)(vlSelf->__PVT__r_first)) 
                               & (IData)(vlSelf->__PVT__r_denied_r));
    if (vlSelf->__PVT__r_holds_d) {
        vlSelf->__PVT__d_sel_shiftAmount = (0x10U & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                             >> 7U));
        vlSelf->auto_in_d_bits_size = (7U & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                                  >> 4U));
        vlSelf->auto_in_d_bits_corrupt = vlSelf->__PVT__r_denied;
        vlSelf->auto_in_d_bits_denied = vlSelf->__PVT__r_denied;
    } else {
        vlSelf->__PVT__d_sel_shiftAmount = (0x10U & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                             >> 7U));
        vlSelf->auto_in_d_bits_size = (7U & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                                  >> 4U));
        vlSelf->auto_in_d_bits_corrupt = 0U;
        vlSelf->auto_in_d_bits_denied = 0U;
    }
}

VL_INLINE_OPT void VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__1(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__1\n"); );
    // Body
    vlSelf->auto_out_rready = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_d_ready) 
                               & (IData)(vlSelf->__PVT__r_holds_d));
}

extern const VlWide<20>/*639:0*/ VysyxSoCFull__ConstPool__CONST_h72c4c799_0;

VL_INLINE_OPT void VysyxSoCFull_TLToAXI4___nba_comb__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___nba_comb__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0\n"); );
    // Init
    VlWide<4>/*127:0*/ __PVT___GEN_0;
    VL_ZERO_W(128, __PVT___GEN_0);
    VlWide<3>/*95:0*/ __Vtemp_hba612b4e__0;
    VlWide<3>/*95:0*/ __Vtemp_h15f08d96__0;
    // Body
    vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id 
        = ((0x27fU >= (0x3ffU & ((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))
            ? (0x1fU & (((0U == (0x1fU & ((IData)(5U) 
                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))
                          ? 0U : (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                                  (((IData)(4U) + (0x3ffU 
                                                   & ((IData)(5U) 
                                                      * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)))) 
                                   >> 5U)] << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)))))) 
                        | (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                           (0x1fU & (((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)) 
                                     >> 5U))] >> (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))))
            : 0U);
    vlSelf->__PVT__r_beats1 = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                                ? 0U : (7U & (~ (0x3ffU 
                                                 & (((IData)(0x1fU) 
                                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)) 
                                                    >> 2U)))));
    vlSelf->__PVT__idStall_4 = (((0U != (IData)(vlSelf->__PVT__count_4)) 
                                 & ((IData)(vlSelf->__PVT__write_4) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_4)));
    vlSelf->__PVT__idStall_2 = (((0U != (IData)(vlSelf->__PVT__count_2)) 
                                 & ((IData)(vlSelf->__PVT__write_2) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_2)));
    vlSelf->__PVT__idStall_0 = (((0U != (IData)(vlSelf->__PVT__count)) 
                                 & ((IData)(vlSelf->__PVT__write) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count)));
    vlSelf->__PVT__a_last = ((1U == (IData)(vlSelf->__PVT__r_counter)) 
                             | (0U == (IData)(vlSelf->__PVT__r_beats1)));
    __Vtemp_hba612b4e__0[0U] = (IData)((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                         << 0x3fU) 
                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_hba612b4e__0[1U] = (IData)(((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                          << 0x3fU) 
                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))) 
                                        >> 0x20U));
    __Vtemp_h15f08d96__0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                                 << 0x1aU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x19U) 
                                              | (((IData)(vlSelf->__PVT__idStall_4) 
                                                  << 0x18U) 
                                                 | (((IData)(vlSelf->__PVT__idStall_4) 
                                                     << 0x17U) 
                                                    | (((IData)(vlSelf->__PVT__idStall_4) 
                                                        << 0x16U) 
                                                       | (((IData)(vlSelf->__PVT__idStall_4) 
                                                           << 0x15U) 
                                                          | (((IData)(vlSelf->__PVT__idStall_4) 
                                                              << 0x14U) 
                                                             | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                 << 0x13U) 
                                                                | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                    << 0x12U) 
                                                                   | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                       << 0x11U) 
                                                                      | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                          << 0x10U) 
                                                                         | (0xffffU 
                                                                            & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_3)) 
                                                                                & ((IData)(vlSelf->__PVT__write_3) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_3)))))))))))))))));
    __PVT___GEN_0[0U] = __Vtemp_hba612b4e__0[0U];
    __PVT___GEN_0[1U] = __Vtemp_hba612b4e__0[1U];
    __PVT___GEN_0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                          << 0x1fU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                        << 0x1eU) | 
                                       (((IData)(vlSelf->__PVT__idStall_4) 
                                         << 0x1dU) 
                                        | (((IData)(vlSelf->__PVT__idStall_4) 
                                            << 0x1cU) 
                                           | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x1bU) 
                                              | __Vtemp_h15f08d96__0[2U])))));
    __PVT___GEN_0[3U] = (((- (IData)((((0U != (IData)(vlSelf->__PVT__count_6)) 
                                       & ((IData)(vlSelf->__PVT__write_6) 
                                          != (1U & 
                                              (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                  >> 2U))))) 
                                      | (0x10U == (IData)(vlSelf->__PVT__count_6))))) 
                          << 0x10U) | (0xffffU & (- (IData)(
                                                            (((0U 
                                                               != (IData)(vlSelf->__PVT__count_5)) 
                                                              & ((IData)(vlSelf->__PVT__write_5) 
                                                                 != 
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                      >> 2U))))) 
                                                             | (0x10U 
                                                                == (IData)(vlSelf->__PVT__count_5)))))));
    vlSelf->__PVT__stall = ((__PVT___GEN_0[((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                            >> 5U)] 
                             >> (0x1fU & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))) 
                            & (0U == (IData)(vlSelf->__PVT__r_counter)));
    vlSelf->__VdfgTmp_hbcc272f1__0 = ((~ (IData)(vlSelf->__PVT__stall)) 
                                      & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid));
    vlSelf->auto_in_a_ready = (1U & ((~ (IData)(vlSelf->__PVT__stall)) 
                                     & ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                                         ? (~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full))
                                         : ((IData)(vlSelf->__PVT___out_wvalid_T_3) 
                                            & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full))))));
    vlSelf->__PVT__out_arw_valid = ((IData)(vlSelf->__VdfgTmp_hbcc272f1__0) 
                                    & (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                        >> 2U) | ((~ (IData)(vlSelf->__PVT__doneAW)) 
                                                  & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)))));
    vlSelf->__PVT__monitor__DOT___a_first_T_1 = ((IData)(vlSelf->auto_in_a_ready) 
                                                 & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid));
    vlSelf->__PVT___inc_T_22 = ((~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)) 
                                & (IData)(vlSelf->__PVT__out_arw_valid));
    vlSelf->__PVT__monitor__DOT___GEN_1 = ((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
                                           & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1)));
    vlSelf->__PVT__inc = ((0U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                          & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_1 = ((1U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_2 = ((2U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_3 = ((3U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_4 = ((4U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_5 = ((5U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_6 = ((6U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
}

VL_INLINE_OPT void VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__0(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___nba_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__0\n"); );
    // Init
    SData/*11:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1;
    __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1 = 0;
    CData/*4:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_26;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_26 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_27;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_27 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_28;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_28 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_31;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_31 = 0;
    VlWide<16>/*511:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32;
    VL_ZERO_W(512, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32);
    VlWide<16>/*511:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1;
    VL_ZERO_W(512, __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1);
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1;
    __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_33;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_33 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_34;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_34 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_35;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_35 = 0;
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_36;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_36 = 0;
    VlWide<4>/*127:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38;
    VL_ZERO_W(128, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38);
    VlWide<4>/*127:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39;
    VL_ZERO_W(128, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39);
    VlWide<16>/*511:0*/ __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1;
    VL_ZERO_W(512, __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1);
    CData/*0:0*/ __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2;
    __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2 = 0;
    CData/*2:0*/ __Vdly__r_counter;
    __Vdly__r_counter = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter;
    __Vdly__monitor__DOT__d_first_counter = 0;
    VlWide<4>/*127:0*/ __Vdly__monitor__DOT__inflight;
    VL_ZERO_W(128, __Vdly__monitor__DOT__inflight);
    VlWide<16>/*511:0*/ __Vdly__monitor__DOT__inflight_opcodes;
    VL_ZERO_W(512, __Vdly__monitor__DOT__inflight_opcodes);
    VlWide<16>/*511:0*/ __Vdly__monitor__DOT__inflight_sizes;
    VL_ZERO_W(512, __Vdly__monitor__DOT__inflight_sizes);
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter_1;
    __Vdly__monitor__DOT__d_first_counter_1 = 0;
    IData/*31:0*/ __Vdly__monitor__DOT__watchdog;
    __Vdly__monitor__DOT__watchdog = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__d_first_counter_2;
    __Vdly__monitor__DOT__d_first_counter_2 = 0;
    IData/*31:0*/ __Vdly__monitor__DOT__watchdog_1;
    __Vdly__monitor__DOT__watchdog_1 = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__a_first_counter;
    __Vdly__monitor__DOT__a_first_counter = 0;
    CData/*2:0*/ __Vdly__monitor__DOT__a_first_counter_1;
    __Vdly__monitor__DOT__a_first_counter_1 = 0;
    CData/*0:0*/ __Vdly__nodeOut_wdeq_q__DOT__full;
    __Vdly__nodeOut_wdeq_q__DOT__full = 0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__0;
    VlWide<4>/*127:0*/ __Vtemp_h88366e99__0;
    VlWide<4>/*127:0*/ __Vtemp_h14449d32__0;
    VlWide<16>/*511:0*/ __Vtemp_hdfd67a29__0;
    VlWide<4>/*127:0*/ __Vtemp_h88366e99__1;
    VlWide<4>/*127:0*/ __Vtemp_h463eddf8__0;
    VlWide<4>/*127:0*/ __Vtemp_hb6b3ff4d__0;
    VlWide<4>/*127:0*/ __Vtemp_hc4c123ef__0;
    VlWide<16>/*511:0*/ __Vtemp_h0a4ab118__0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__1;
    VlWide<4>/*127:0*/ __Vtemp_hb6b3ff4d__1;
    VlWide<4>/*127:0*/ __Vtemp_hc5f56152__0;
    VlWide<16>/*511:0*/ __Vtemp_hb529c94c__0;
    VlWide<4>/*127:0*/ __Vtemp_h3d43d0e3__0;
    VlWide<33>/*1055:0*/ __Vtemp_h1344b84c__0;
    VlWide<33>/*1055:0*/ __Vtemp_hda04920f__0;
    VlWide<33>/*1055:0*/ __Vtemp_he5ee0388__0;
    VlWide<33>/*1055:0*/ __Vtemp_h1344b84c__1;
    VlWide<33>/*1055:0*/ __Vtemp_ha8e41c71__0;
    VlWide<33>/*1055:0*/ __Vtemp_h6db32ae8__0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__2;
    VlWide<4>/*127:0*/ __Vtemp_h88366e99__2;
    VlWide<4>/*127:0*/ __Vtemp_hd72e69bc__0;
    VlWide<4>/*127:0*/ __Vtemp_hd2b6c582__3;
    VlWide<4>/*127:0*/ __Vtemp_hb6b3ff4d__2;
    VlWide<4>/*127:0*/ __Vtemp_h61d6301d__0;
    // Body
    __Vdly__r_counter = vlSelf->__PVT__r_counter;
    __Vdly__monitor__DOT__a_first_counter_1 = vlSelf->__PVT__monitor__DOT__a_first_counter_1;
    __Vdly__monitor__DOT__a_first_counter = vlSelf->__PVT__monitor__DOT__a_first_counter;
    __Vdly__nodeOut_wdeq_q__DOT__full = vlSelf->__PVT__nodeOut_wdeq_q__DOT__full;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20700: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20700, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20702: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20702, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20706: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20706, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20708: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20708, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((1U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_1)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20712: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20712, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20714: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20714, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_1)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_1)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20718: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20718, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20720: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20720, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((2U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_2)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20724: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20724, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20726: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20726, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_2)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_2)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20730: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20730, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20732: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20732, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((3U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_3)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20736: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20736, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20738: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20738, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_3)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_3)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20742: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20742, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20744: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20744, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((4U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_4)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20748: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20748, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20750: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20750, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_4)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_4)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20754: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20754, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20756: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20756, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((5U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_5)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20760: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20760, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20762: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20762, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_5)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_5)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20766: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20766, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20768: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20768, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((6U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (0U != (IData)(vlSelf->__PVT__count_6)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20772: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20772, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20774: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20774, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__inc_6)) 
                                 | (0x10U != (IData)(vlSelf->__PVT__count_6)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20778: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20778, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20780: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20780, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_7))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20784: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20784, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20786: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20786, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_7)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20790: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20790, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20792: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20792, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_8))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20796: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20796, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20798: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20798, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_8)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20802: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20802, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20804: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20804, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_9))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20808: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20808, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20810: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20810, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_9)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20814: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20814, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20816: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20816, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_10))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20820: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20820, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20822: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20822, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_10)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20826: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20826, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20828: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20828, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_11))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20832: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20832, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20834: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20834, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_11)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20838: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20838, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20840: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20840, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_12))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20844: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20844, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20846: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20846, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_12)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20850: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20850, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20852: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20852, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_13))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20856: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20856, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20858: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20858, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_13)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20862: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20862, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20864: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20864, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_14))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20868: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20868, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20870: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20870, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_14)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20874: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20874, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20876: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20876, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_15))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20880: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20880, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20882: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20882, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_15)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20886: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20886, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20888: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20888, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x10U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_16))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20892: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20892, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20894: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20894, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x10U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_16)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20898: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20898, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20900: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20900, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x11U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_17))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20904: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20904, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20906: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20906, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x11U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_17)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20910: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20910, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20912: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20912, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x12U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_18))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20916: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20916, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20918: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20918, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x12U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_18)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20922: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20922, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20924: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20924, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x13U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_19))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20928: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20928, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20930: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20930, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x13U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_19)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20934: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20934, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20936: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20936, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x14U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_20))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20940: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20940, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20942: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20942, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x14U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_20)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20946: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20946, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20948: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20948, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x15U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_21))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20952: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20952, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20954: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20954, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x15U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_21)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20958: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20958, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20960: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20960, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x16U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                     & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))) 
                                 | (IData)(vlSelf->__PVT__count_22))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20964: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:273 assert (!dec || count =/= 0.U)        // underflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20964, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20966: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20966, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0x16U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___inc_T_22))) 
                                 | (~ (IData)(vlSelf->__PVT__count_22)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20970: Assertion failed in %NysyxSoCFull.fpga.tl2axi4: Assertion failed\n    at ToAXI4.scala:274 assert (!inc || count =/= maxCount.U) // overflow\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20970, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:20972: Assertion failed in %NysyxSoCFull.fpga.tl2axi4\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 20972, "");
    }
    vlSelf->__Vdly__queue_arw_deq_q__DOT__full = vlSelf->__PVT__queue_arw_deq_q__DOT__full;
    __Vdly__monitor__DOT__watchdog_1 = vlSelf->__PVT__monitor__DOT__watchdog_1;
    __Vdly__monitor__DOT__watchdog = vlSelf->__PVT__monitor__DOT__watchdog;
    __Vdly__monitor__DOT__inflight_sizes[0U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0U];
    __Vdly__monitor__DOT__inflight_sizes[1U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[1U];
    __Vdly__monitor__DOT__inflight_sizes[2U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[2U];
    __Vdly__monitor__DOT__inflight_sizes[3U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[3U];
    __Vdly__monitor__DOT__inflight_sizes[4U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[4U];
    __Vdly__monitor__DOT__inflight_sizes[5U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[5U];
    __Vdly__monitor__DOT__inflight_sizes[6U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[6U];
    __Vdly__monitor__DOT__inflight_sizes[7U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[7U];
    __Vdly__monitor__DOT__inflight_sizes[8U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[8U];
    __Vdly__monitor__DOT__inflight_sizes[9U] = vlSelf->__PVT__monitor__DOT__inflight_sizes[9U];
    __Vdly__monitor__DOT__inflight_sizes[0xaU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU];
    __Vdly__monitor__DOT__inflight_sizes[0xbU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU];
    __Vdly__monitor__DOT__inflight_sizes[0xcU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU];
    __Vdly__monitor__DOT__inflight_sizes[0xdU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU];
    __Vdly__monitor__DOT__inflight_sizes[0xeU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU];
    __Vdly__monitor__DOT__inflight_sizes[0xfU] = vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU];
    __Vdly__monitor__DOT__inflight_opcodes[0U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U];
    __Vdly__monitor__DOT__inflight_opcodes[1U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U];
    __Vdly__monitor__DOT__inflight_opcodes[2U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U];
    __Vdly__monitor__DOT__inflight_opcodes[3U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U];
    __Vdly__monitor__DOT__inflight_opcodes[4U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U];
    __Vdly__monitor__DOT__inflight_opcodes[5U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U];
    __Vdly__monitor__DOT__inflight_opcodes[6U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U];
    __Vdly__monitor__DOT__inflight_opcodes[7U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U];
    __Vdly__monitor__DOT__inflight_opcodes[8U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U];
    __Vdly__monitor__DOT__inflight_opcodes[9U] = vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U];
    __Vdly__monitor__DOT__inflight_opcodes[0xaU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU];
    __Vdly__monitor__DOT__inflight_opcodes[0xbU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU];
    __Vdly__monitor__DOT__inflight_opcodes[0xcU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU];
    __Vdly__monitor__DOT__inflight_opcodes[0xdU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU];
    __Vdly__monitor__DOT__inflight_opcodes[0xeU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU];
    __Vdly__monitor__DOT__inflight_opcodes[0xfU] = 
        vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU];
    __Vdly__monitor__DOT__inflight[0U] = vlSelf->__PVT__monitor__DOT__inflight[0U];
    __Vdly__monitor__DOT__inflight[1U] = vlSelf->__PVT__monitor__DOT__inflight[1U];
    __Vdly__monitor__DOT__inflight[2U] = vlSelf->__PVT__monitor__DOT__inflight[2U];
    __Vdly__monitor__DOT__inflight[3U] = vlSelf->__PVT__monitor__DOT__inflight[3U];
    __Vdly__monitor__DOT__d_first_counter = vlSelf->__PVT__monitor__DOT__d_first_counter;
    __Vdly__monitor__DOT__d_first_counter_2 = vlSelf->__PVT__monitor__DOT__d_first_counter_2;
    __Vdly__monitor__DOT__d_first_counter_1 = vlSelf->__PVT__monitor__DOT__d_first_counter_1;
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok 
        = (1U & ((((((((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                >> 4U))))) 
                       | (1U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                       >> 4U)))) | 
                      (2U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (3U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                    | (4U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (5U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                  | (6U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                  >> 4U)))) | (7U == 
                                               (7U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                   >> 4U)))));
    __PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1 
        = ((0xbU >= (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size)))
            ? (0xfffU & ((IData)(0x1fU) << (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))))
            : 0U);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_5 = 
        (0x1fU & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                  & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___is_aligned_mask_T_1))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1 
        = (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))) 
                 | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                    & (~ (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                          >> 1U)))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1 
        = (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))) 
                 | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                    & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                       >> 1U))));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask 
        = ((8U & (((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1) 
                   << 3U) | (0xfffffff8U & ((vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                                             << 2U) 
                                            & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                                               << 3U))))) 
           | ((((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1) 
                | (2U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address))) 
               << 2U) | ((((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1) 
                           | (1U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address))) 
                          << 1U) | ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1) 
                                    | (0U == (3U & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address))))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_6 = 
        (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
          & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
         & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_7 = 
        (3U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                      >> 1U)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_8 = 
        (((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                   >> 4U))))) & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_7)) 
         & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                   >> 0x1eU)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_9 = 
        (2U < (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_10 
        = (0xfU != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_mask));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_11 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_12 
        = (1U & ((((((((~ (IData)((0U != (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                >> 4U))))) 
                       | (1U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                       >> 4U)))) | 
                      (2U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (3U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                    | (4U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                    >> 4U)))) | (5U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                     >> 4U)))) 
                  | (6U == (7U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                  >> 4U)))) | (7U == 
                                               (7U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                                   >> 4U)))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_13 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_14 
        = ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_7) 
           & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                     >> 0x1eU)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_15 
        = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_mask) 
           != (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_16 
        = ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_12) 
           & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_14));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_17 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_18 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_19 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_20 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (3U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_21 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok_1 
        = ((((((((0U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                               >> 4U))) | (1U == (7U 
                                                  & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                     >> 4U)))) 
                | (2U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                                >> 4U)))) | (3U == 
                                             (7U & 
                                              ((IData)(vlSelf->auto_in_d_bits_source) 
                                               >> 4U)))) 
              | (4U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                              >> 4U)))) | (5U == (7U 
                                                  & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                     >> 4U)))) 
            | (6U == (7U & ((IData)(vlSelf->auto_in_d_bits_source) 
                            >> 4U)))) | (7U == (7U 
                                                & ((IData)(vlSelf->auto_in_d_bits_source) 
                                                   >> 4U))));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_26 
        = (1U & ((~ (IData)(vlSelf->auto_in_d_bits_denied)) 
                 | (IData)(vlSelf->auto_in_d_bits_corrupt)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_27 
        = (((IData)(vlSelf->auto_in_d_valid) & (~ (IData)(vlSelf->__PVT__r_wins))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_28 
        = (((IData)(vlSelf->auto_in_d_valid) & (IData)(vlSelf->__PVT__r_wins)) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0U] 
        = ((IData)(vlSelf->auto_in_d_bits_source) << 2U);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[1U] 
        = ((IData)(vlSelf->auto_in_d_bits_source) >> 0x1eU);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[2U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[3U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[4U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[5U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[6U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[7U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[8U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[9U] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xaU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xbU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xcU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xdU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xeU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32[0xfU] = 0U;
    __PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1 
        = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
           & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1)));
    __Vtemp_hd2b6c582__0[0U] = 1U;
    __Vtemp_hd2b6c582__0[1U] = 0U;
    __Vtemp_hd2b6c582__0[2U] = 0U;
    __Vtemp_hd2b6c582__0[3U] = 0U;
    __Vtemp_h88366e99__0[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source;
    __Vtemp_h88366e99__0[1U] = 0U;
    __Vtemp_h88366e99__0[2U] = 0U;
    __Vtemp_h88366e99__0[3U] = 0U;
    VL_SHIFTL_WWW(128,128,128, __Vtemp_h14449d32__0, __Vtemp_hd2b6c582__0, __Vtemp_h88366e99__0);
    if (__PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1) {
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
            = __Vtemp_h14449d32__0[0U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U] 
            = __Vtemp_h14449d32__0[1U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U] 
            = __Vtemp_h14449d32__0[2U];
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U] 
            = __Vtemp_h14449d32__0[3U];
    } else {
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U] = 0U;
    }
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_33 
        = ((IData)(vlSelf->auto_in_d_valid) & (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_34 
        = __PVT__monitor__DOT__unnamedblk1__DOT___GEN_33;
    vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp 
        = ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___same_cycle_resp_T_1) 
           & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
              == (IData)(vlSelf->auto_in_d_bits_source)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_35 
        = (((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34) 
            & (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp)) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_36 
        = (((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34) 
            & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_30 
        = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid) 
            & (0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_31 
        = (((IData)(vlSelf->auto_in_d_valid) & (0U 
                                                != (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter))) 
           & (~ (IData)(vlSymsp->TOP.reset)));
    VL_SHIFTR_WWW(512,512,512, __Vtemp_hdfd67a29__0, vlSelf->__PVT__monitor__DOT__inflight_opcodes, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32);
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0U] 
        = __Vtemp_hdfd67a29__0[0U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[1U] 
        = __Vtemp_hdfd67a29__0[1U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[2U] 
        = __Vtemp_hdfd67a29__0[2U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[3U] 
        = __Vtemp_hdfd67a29__0[3U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[4U] 
        = __Vtemp_hdfd67a29__0[4U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[5U] 
        = __Vtemp_hdfd67a29__0[5U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[6U] 
        = __Vtemp_hdfd67a29__0[6U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[7U] 
        = __Vtemp_hdfd67a29__0[7U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[8U] 
        = __Vtemp_hdfd67a29__0[8U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[9U] 
        = __Vtemp_hdfd67a29__0[9U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xaU] 
        = __Vtemp_hdfd67a29__0[0xaU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xbU] 
        = __Vtemp_hdfd67a29__0[0xbU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xcU] 
        = __Vtemp_hdfd67a29__0[0xcU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xdU] 
        = __Vtemp_hdfd67a29__0[0xdU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xeU] 
        = __Vtemp_hdfd67a29__0[0xeU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0xfU] 
        = __Vtemp_hdfd67a29__0[0xfU];
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19315: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19315, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19317: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19317, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_8))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19321: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock from a client which does not support Probe (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19321, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19323: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19323, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19327: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19327, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19329: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19329, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19333: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock smaller than a beat (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19333, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19335: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19335, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19339: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19339, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19341: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19341, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_9)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19345: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock carries invalid grow param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19345, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19347: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19347, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_10)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19351: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19351, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19353: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19353, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_6) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19357: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19357, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19359: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19359, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19363: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19363, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19365: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19365, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_8))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19369: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm from a client which does not support Probe (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19369, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19371: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19371, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19375: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19375, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19377: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19377, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19381: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm smaller than a beat (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19381, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19383: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19383, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19387: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19387, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19389: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19389, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_9)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19393: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm carries invalid grow param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19393, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19395: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19395, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)((0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19399: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm requests NtoB (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19399, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19401: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19401, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_10)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19405: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19405, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19407: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19407, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19411: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19411, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19413: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19413, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_12))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19417: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which master claims it can't emit (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19417, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19419: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19419, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_14))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19423: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which slave claims it can't support (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19423, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19425: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19425, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19429: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19429, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19431: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19431, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19435: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19435, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19437: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19437, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19441: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19441, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19443: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19443, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19447: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19447, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19449: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19449, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19453: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Get is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19453, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19455: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19455, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_16))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19459: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutFull type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19459, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19461: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19461, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19465: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19465, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19467: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19467, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19471: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19471, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19473: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19473, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19477: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19477, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19479: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19479, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_17) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19483: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19483, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19485: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19485, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_16))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19489: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutPartial type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19489, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19491: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19491, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19495: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19495, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19497: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19497, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19501: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19501, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19503: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19503, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19507: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial carries invalid param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19507, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19509: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19509, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_18) 
                     & (0U != ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_mask) 
                               & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__mask))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19513: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19513, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19515: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19515, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19519: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Arithmetic type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19519, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19521: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19521, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19525: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19525, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19527: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19527, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19531: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19531, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19533: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19533, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (4U < (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19537: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19537, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19539: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19539, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19543: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19543, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19545: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19545, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19549: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Logical type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19549, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19551: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19551, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19555: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19555, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19557: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19557, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19561: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19561, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19563: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19563, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param) 
                        >> 2U)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19567: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19567, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19569: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19569, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_20) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19573: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Logical contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19573, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19575: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19575, "");
    }
    if (VL_UNLIKELY(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19579: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel carries Hint type which is unexpected using diplomatic parameters (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19579, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19581: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19581, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19585: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19585, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19587: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19587, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (0U != (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19591: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint address not aligned to size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19591, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19593: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19593, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19597: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint carries invalid opcode param (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19597, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19599: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19599, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_15)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19603: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint contains invalid mask (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19603, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19605: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19605, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19609: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel Hint is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19609, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19611: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19611, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_27) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19693: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19693, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19695: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19695, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_27) 
                     & (IData)(vlSelf->auto_in_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19699: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck is corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19699, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19701: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19701, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_28) 
                     & (~ (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__source_ok_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19705: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData carries invalid source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19705, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19707: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19707, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_28) 
                     & (~ (IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_26))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19711: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData is denied but not corrupt (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19711, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19713: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19713, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19729: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel opcode changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19729, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19731: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19731, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__param))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19735: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel param changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19735, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19737: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19737, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size)) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19741: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel size changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19741, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19743: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19743, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__source))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19747: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel source changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19747, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19749: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19749, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_30) 
                     & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address 
                        != vlSelf->__PVT__monitor__DOT__address)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19753: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel address changed with multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19753, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19755: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19755, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_31) 
                     & ((IData)(vlSelf->__PVT__r_wins) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__opcode_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19759: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel opcode changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19759, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19761: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19761, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_31) 
                     & ((IData)(vlSelf->auto_in_d_bits_size) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__size_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19765: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel size changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19765, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19767: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19767, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_31) 
                     & ((IData)(vlSelf->auto_in_d_bits_source) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__source_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19771: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel source changed within multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19771, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19773: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19773, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_31) 
                     & ((IData)(vlSelf->auto_in_d_bits_denied) 
                        != (IData)(vlSelf->__PVT__monitor__DOT__denied))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19777: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel denied changed with multibeat operation (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19777, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19779: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19779, "");
    }
    __Vtemp_h88366e99__1[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source;
    __Vtemp_h88366e99__1[1U] = 0U;
    __Vtemp_h88366e99__1[2U] = 0U;
    __Vtemp_h88366e99__1[3U] = 0U;
    VL_SHIFTR_WWW(128,128,128, __Vtemp_h463eddf8__0, vlSelf->__PVT__monitor__DOT__inflight, __Vtemp_h88366e99__1);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[0U] 
        = __Vtemp_h463eddf8__0[0U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[1U] 
        = __Vtemp_h463eddf8__0[1U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[2U] 
        = __Vtemp_h463eddf8__0[2U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[3U] 
        = __Vtemp_h463eddf8__0[3U];
    if (VL_UNLIKELY((((IData)(vlSelf->__PVT__monitor__DOT___GEN_1) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & __PVT__monitor__DOT__unnamedblk1__DOT___GEN_38[0U]))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19784: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' channel re-used a source ID (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19784, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19786: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19786, "");
    }
    __Vtemp_hb6b3ff4d__0[0U] = vlSelf->auto_in_d_bits_source;
    __Vtemp_hb6b3ff4d__0[1U] = 0U;
    __Vtemp_hb6b3ff4d__0[2U] = 0U;
    __Vtemp_hb6b3ff4d__0[3U] = 0U;
    VL_SHIFTR_WWW(128,128,128, __Vtemp_hc4c123ef__0, vlSelf->__PVT__monitor__DOT__inflight, __Vtemp_hb6b3ff4d__0);
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39[0U] 
        = __Vtemp_hc4c123ef__0[0U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39[1U] 
        = __Vtemp_hc4c123ef__0[1U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39[2U] 
        = __Vtemp_hc4c123ef__0[2U];
    __PVT__monitor__DOT__unnamedblk1__DOT___GEN_39[3U] 
        = __Vtemp_hc4c123ef__0[3U];
    if (VL_UNLIKELY((((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ (__PVT__monitor__DOT__unnamedblk1__DOT___GEN_39[0U] 
                           | (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19791: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel acknowledged for nothing inflight (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19791, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19793: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19793, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_35) 
                     & (~ (((IData)(vlSelf->__PVT__r_wins) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode)))))
                                 : 0U)) | ((IData)(vlSelf->__PVT__r_wins) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode)))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19799: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19799, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19801: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19801, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_35) 
                     & ((7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size)) 
                        != (IData)(vlSelf->auto_in_d_bits_size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19805: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19805, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19807: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19807, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_36) 
                     & (~ (((IData)(vlSelf->__PVT__r_wins) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (7U & 
                                               (__PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0U] 
                                                >> 1U)))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * 
                                                 (7U 
                                                  & (__PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0U] 
                                                     >> 1U))))))
                                 : 0U)) | ((IData)(vlSelf->__PVT__r_wins) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * 
                                                    (7U 
                                                     & (__PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0U] 
                                                        >> 1U)))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * 
                                                          (7U 
                                                           & (__PVT__monitor__DOT__unnamedblk1__DOT___a_opcode_lookup_T_1[0U] 
                                                              >> 1U))))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19813: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19813, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19815: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19815, "");
    }
    VL_SHIFTR_WWW(512,512,512, __Vtemp_h0a4ab118__0, vlSelf->__PVT__monitor__DOT__inflight_sizes, __PVT__monitor__DOT__unnamedblk1__DOT___GEN_32);
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0U] 
        = __Vtemp_h0a4ab118__0[0U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[1U] 
        = __Vtemp_h0a4ab118__0[1U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[2U] 
        = __Vtemp_h0a4ab118__0[2U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[3U] 
        = __Vtemp_h0a4ab118__0[3U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[4U] 
        = __Vtemp_h0a4ab118__0[4U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[5U] 
        = __Vtemp_h0a4ab118__0[5U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[6U] 
        = __Vtemp_h0a4ab118__0[6U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[7U] 
        = __Vtemp_h0a4ab118__0[7U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[8U] 
        = __Vtemp_h0a4ab118__0[8U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[9U] 
        = __Vtemp_h0a4ab118__0[9U];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xaU] 
        = __Vtemp_h0a4ab118__0[0xaU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xbU] 
        = __Vtemp_h0a4ab118__0[0xbU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xcU] 
        = __Vtemp_h0a4ab118__0[0xcU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xdU] 
        = __Vtemp_h0a4ab118__0[0xdU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xeU] 
        = __Vtemp_h0a4ab118__0[0xeU];
    __PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0xfU] 
        = __Vtemp_h0a4ab118__0[0xfU];
    if (VL_UNLIKELY(((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_36) 
                     & ((IData)(vlSelf->auto_in_d_bits_size) 
                        != (7U & (__PVT__monitor__DOT__unnamedblk1__DOT___a_size_lookup_T_1[0U] 
                                  >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19820: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19820, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19822: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19822, "");
    }
    if (VL_UNLIKELY(((((((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_33) 
                         & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1))) 
                        & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid)) 
                       & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                          == (IData)(vlSelf->auto_in_d_bits_source))) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_d_ready)) 
                           | (IData)(vlSelf->auto_in_a_ready)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19827: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: ready check\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19827, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19829: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19829, "");
    }
    __Vtemp_hd2b6c582__1[0U] = 1U;
    __Vtemp_hd2b6c582__1[1U] = 0U;
    __Vtemp_hd2b6c582__1[2U] = 0U;
    __Vtemp_hd2b6c582__1[3U] = 0U;
    __Vtemp_hb6b3ff4d__1[0U] = vlSelf->auto_in_d_bits_source;
    __Vtemp_hb6b3ff4d__1[1U] = 0U;
    __Vtemp_hb6b3ff4d__1[2U] = 0U;
    __Vtemp_hb6b3ff4d__1[3U] = 0U;
    VL_SHIFTL_WWW(128,128,128, __Vtemp_hc5f56152__0, __Vtemp_hd2b6c582__1, __Vtemp_hb6b3ff4d__1);
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((0U != ((((vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
                                            ^ ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34)
                                                ? __Vtemp_hc5f56152__0[0U]
                                                : 0U)) 
                                           | (vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U] 
                                              ^ ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34)
                                                  ? 
                                                 __Vtemp_hc5f56152__0[1U]
                                                  : 0U))) 
                                          | (vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U] 
                                             ^ ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34)
                                                 ? 
                                                __Vtemp_hc5f56152__0[2U]
                                                 : 0U))) 
                                         | (vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U] 
                                            ^ ((IData)(__PVT__monitor__DOT__unnamedblk1__DOT___GEN_34)
                                                ? __Vtemp_hc5f56152__0[3U]
                                                : 0U)))) 
                                 | (0U == (((vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[0U] 
                                             | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[1U]) 
                                            | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[2U]) 
                                           | vlSelf->__PVT__monitor__DOT__unnamedblk1__DOT__a_set_wo_ready[3U])))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19835: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: 'A' and 'D' concurrent, despite minlatency 1 (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19835, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19837: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19837, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (((vlSelf->__PVT__monitor__DOT__inflight[0U] 
                                            | vlSelf->__PVT__monitor__DOT__inflight[1U]) 
                                           | vlSelf->__PVT__monitor__DOT__inflight[2U]) 
                                          | vlSelf->__PVT__monitor__DOT__inflight[3U])) 
                                  | (0U == vlSelf->__PVT__monitor__DOT__plusarg_reader__DOT__myplus)) 
                                 | (vlSelf->__PVT__monitor__DOT__watchdog 
                                    < vlSelf->__PVT__monitor__DOT__plusarg_reader__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19843: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19843, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19845: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19845, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (((vlSelf->__PVT__monitor__DOT__inflight_1[0U] 
                                            | vlSelf->__PVT__monitor__DOT__inflight_1[1U]) 
                                           | vlSelf->__PVT__monitor__DOT__inflight_1[2U]) 
                                          | vlSelf->__PVT__monitor__DOT__inflight_1[3U])) 
                                  | (0U == vlSelf->__PVT__monitor__DOT__plusarg_reader_1__DOT__myplus)) 
                                 | (vlSelf->__PVT__monitor__DOT__watchdog_1 
                                    < vlSelf->__PVT__monitor__DOT__plusarg_reader_1__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19865: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/device/ChipLinkBridge.scala:80:80)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19865, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:19867: Assertion failed in %NysyxSoCFull.fpga.tl2axi4.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 19867, "");
    }
    if (vlSymsp->TOP.reset) {
        __Vtemp_hb529c94c__0[1U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U];
        __Vtemp_hb529c94c__0[2U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U];
        __Vtemp_hb529c94c__0[3U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U];
        __Vtemp_hb529c94c__0[4U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U];
        __Vtemp_hb529c94c__0[5U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U];
        __Vtemp_hb529c94c__0[6U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U];
        __Vtemp_hb529c94c__0[7U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U];
        __Vtemp_hb529c94c__0[8U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U];
        __Vtemp_hb529c94c__0[9U] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U];
        __Vtemp_hb529c94c__0[0xaU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU];
        __Vtemp_hb529c94c__0[0xbU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU];
        __Vtemp_hb529c94c__0[0xcU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU];
        __Vtemp_hb529c94c__0[0xdU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU];
        __Vtemp_hb529c94c__0[0xeU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU];
        __Vtemp_hb529c94c__0[0xfU] = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U] 
            = VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U] 
            = __Vtemp_hb529c94c__0[1U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U] 
            = __Vtemp_hb529c94c__0[2U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U] 
            = __Vtemp_hb529c94c__0[3U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U] 
            = __Vtemp_hb529c94c__0[4U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U] 
            = __Vtemp_hb529c94c__0[5U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U] 
            = __Vtemp_hb529c94c__0[6U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U] 
            = __Vtemp_hb529c94c__0[7U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U] 
            = __Vtemp_hb529c94c__0[8U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U] 
            = __Vtemp_hb529c94c__0[9U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU] 
            = __Vtemp_hb529c94c__0[0xaU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU] 
            = __Vtemp_hb529c94c__0[0xbU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU] 
            = __Vtemp_hb529c94c__0[0xcU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU] 
            = __Vtemp_hb529c94c__0[0xdU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU] 
            = __Vtemp_hb529c94c__0[0xeU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU] 
            = __Vtemp_hb529c94c__0[0xfU];
        __Vtemp_h3d43d0e3__0[1U] = 0U;
        __Vtemp_h3d43d0e3__0[2U] = 0U;
        __Vtemp_h3d43d0e3__0[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__inflight_1[0U] = 0U;
    } else {
        __Vtemp_hb529c94c__0[1U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U];
        __Vtemp_hb529c94c__0[2U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U];
        __Vtemp_hb529c94c__0[3U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U];
        __Vtemp_hb529c94c__0[4U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U];
        __Vtemp_hb529c94c__0[5U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U];
        __Vtemp_hb529c94c__0[6U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U];
        __Vtemp_hb529c94c__0[7U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U];
        __Vtemp_hb529c94c__0[8U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U];
        __Vtemp_hb529c94c__0[9U] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U];
        __Vtemp_hb529c94c__0[0xaU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU];
        __Vtemp_hb529c94c__0[0xbU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU];
        __Vtemp_hb529c94c__0[0xcU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU];
        __Vtemp_hb529c94c__0[0xdU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU];
        __Vtemp_hb529c94c__0[0xeU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU];
        __Vtemp_hb529c94c__0[0xfU] = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U] 
            = vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[1U] 
            = __Vtemp_hb529c94c__0[1U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[2U] 
            = __Vtemp_hb529c94c__0[2U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[3U] 
            = __Vtemp_hb529c94c__0[3U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[4U] 
            = __Vtemp_hb529c94c__0[4U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[5U] 
            = __Vtemp_hb529c94c__0[5U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[6U] 
            = __Vtemp_hb529c94c__0[6U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[7U] 
            = __Vtemp_hb529c94c__0[7U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[8U] 
            = __Vtemp_hb529c94c__0[8U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[9U] 
            = __Vtemp_hb529c94c__0[9U];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xaU] 
            = __Vtemp_hb529c94c__0[0xaU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xbU] 
            = __Vtemp_hb529c94c__0[0xbU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xcU] 
            = __Vtemp_hb529c94c__0[0xcU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xdU] 
            = __Vtemp_hb529c94c__0[0xdU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xeU] 
            = __Vtemp_hb529c94c__0[0xeU];
        vlSelf->__PVT__monitor__DOT__inflight_sizes_1[0xfU] 
            = __Vtemp_hb529c94c__0[0xfU];
        __Vtemp_h3d43d0e3__0[1U] = vlSelf->__PVT__monitor__DOT__inflight_1[1U];
        __Vtemp_h3d43d0e3__0[2U] = vlSelf->__PVT__monitor__DOT__inflight_1[2U];
        __Vtemp_h3d43d0e3__0[3U] = vlSelf->__PVT__monitor__DOT__inflight_1[3U];
        vlSelf->__PVT__monitor__DOT__inflight_1[0U] 
            = vlSelf->__PVT__monitor__DOT__inflight_1[0U];
    }
    vlSelf->__PVT__monitor__DOT__inflight_1[1U] = __Vtemp_h3d43d0e3__0[1U];
    vlSelf->__PVT__monitor__DOT__inflight_1[2U] = __Vtemp_h3d43d0e3__0[2U];
    vlSelf->__PVT__monitor__DOT__inflight_1[3U] = __Vtemp_h3d43d0e3__0[3U];
    vlSelf->__PVT__count_7 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & (((IData)(vlSelf->__PVT__count_7) 
                                        + ((7U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22))) 
                                       - ((7U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                          & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_8 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & (((IData)(vlSelf->__PVT__count_8) 
                                        + ((8U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22))) 
                                       - ((8U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                          & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_9 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                    & (((IData)(vlSelf->__PVT__count_9) 
                                        + ((9U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                           & (IData)(vlSelf->__PVT___inc_T_22))) 
                                       - ((9U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                          & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_10 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_10) 
                                         + ((0xaU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xaU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_11 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_11) 
                                         + ((0xbU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xbU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_12 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_12) 
                                         + ((0xcU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xcU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_13 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_13) 
                                         + ((0xdU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xdU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_14 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_14) 
                                         + ((0xeU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xeU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_15 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_15) 
                                         + ((0xfU == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0xfU == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_16 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_16) 
                                         + ((0x10U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x10U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_17 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_17) 
                                         + ((0x11U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x11U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_18 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_18) 
                                         + ((0x12U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x12U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_19 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_19) 
                                         + ((0x13U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x13U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_20 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_20) 
                                         + ((0x14U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x14U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_21 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_21) 
                                         + ((0x15U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x15U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__count_22 = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & (((IData)(vlSelf->__PVT__count_22) 
                                         + ((0x16U 
                                             == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                                            & (IData)(vlSelf->__PVT___inc_T_22))) 
                                        - ((0x16U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                           & (IData)(vlSelf->__VdfgTmp_hc0989b25__0)))));
    vlSelf->__PVT__b_delay = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT___axi4frag_auto_in_bvalid) 
                               & (~ (IData)(vlSelf->auto_out_bready)))
                               ? (7U & ((IData)(1U) 
                                        + (IData)(vlSelf->__PVT__b_delay)))
                               : 0U);
    if (vlSelf->__PVT__inc_6) {
        vlSelf->__PVT__write_6 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_3) {
        vlSelf->__PVT__write_3 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_1) {
        vlSelf->__PVT__write_1 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_5) {
        vlSelf->__PVT__write_5 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc_4) {
        vlSelf->__PVT__write_4 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__inc) {
        vlSelf->__PVT__write = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                         >> 2U)));
    }
    if (vlSelf->__PVT__inc_2) {
        vlSelf->__PVT__write_2 = (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                           >> 2U)));
    }
    if (vlSelf->__PVT__r_first) {
        vlSelf->__PVT__r_denied_r = (3U == (3U & (IData)(
                                                         (vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data 
                                                          >> 0x24U))));
    }
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq 
        = ((IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0) 
           & ((IData)(vlSelf->__VdfgTmp_hbcc272f1__0) 
              & ((~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                     >> 2U)) & (IData)(vlSelf->__PVT___out_wvalid_T_3))));
    if (vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__nodeOut_wdeq_q__DOT__ram = (
                                                   ((QData)((IData)(vlSelf->__PVT__a_last)) 
                                                    << 0x24U) 
                                                   | (((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_mask)) 
                                                       << 0x20U) 
                                                      | (QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_data))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__count_6 = 0U;
        vlSelf->__PVT__count_5 = 0U;
        vlSelf->__PVT__count_3 = 0U;
        vlSelf->__PVT__count_1 = 0U;
        vlSelf->__PVT__count_2 = 0U;
        vlSelf->__PVT__count = 0U;
        vlSelf->__PVT__count_4 = 0U;
        __Vdly__r_counter = 0U;
        vlSelf->__PVT__r_counter = __Vdly__r_counter;
        __Vdly__monitor__DOT__a_first_counter_1 = 0U;
    } else {
        vlSelf->__PVT__count_6 = (0x1fU & (((IData)(vlSelf->__PVT__count_6) 
                                            + (IData)(vlSelf->__PVT__inc_6)) 
                                           - ((6U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count_5 = (0x1fU & (((IData)(vlSelf->__PVT__count_5) 
                                            + (IData)(vlSelf->__PVT__inc_5)) 
                                           - ((5U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count_3 = (0x1fU & (((IData)(vlSelf->__PVT__count_3) 
                                            + (IData)(vlSelf->__PVT__inc_3)) 
                                           - ((3U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count_1 = (0x1fU & (((IData)(vlSelf->__PVT__count_1) 
                                            + (IData)(vlSelf->__PVT__inc_1)) 
                                           - ((1U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count_2 = (0x1fU & (((IData)(vlSelf->__PVT__count_2) 
                                            + (IData)(vlSelf->__PVT__inc_2)) 
                                           - ((2U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count = (0x1fU & (((IData)(vlSelf->__PVT__count) 
                                          + (IData)(vlSelf->__PVT__inc)) 
                                         - ((0U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                            & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        vlSelf->__PVT__count_4 = (0x1fU & (((IData)(vlSelf->__PVT__count_4) 
                                            + (IData)(vlSelf->__PVT__inc_4)) 
                                           - ((4U == (IData)(vlSelf->__PVT__d_sel_shiftAmount)) 
                                              & (IData)(vlSelf->__VdfgTmp_hc0989b25__0))));
        if (((IData)(vlSelf->auto_in_a_ready) & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid))) {
            __Vdly__r_counter = (7U & ((IData)(vlSelf->__PVT__a_first)
                                        ? (IData)(vlSelf->__PVT__r_beats1)
                                        : ((IData)(vlSelf->__PVT__r_counter) 
                                           - (IData)(1U))));
        }
        vlSelf->__PVT__r_counter = __Vdly__r_counter;
        if (vlSelf->__PVT__monitor__DOT___a_first_T_1) {
            if (vlSelf->__PVT__monitor__DOT__a_first_1) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5 
                    = ((0xbU >= (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size)))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))))
                        : 0U);
                __Vdly__monitor__DOT__a_first_counter_1 
                    = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))
                        ? 0U : (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5) 
                                         >> 2U))));
            } else {
                __Vdly__monitor__DOT__a_first_counter_1 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1) 
                             - (IData)(1U)));
            }
        }
    }
    vlSelf->__PVT__monitor__DOT__a_first_counter_1 
        = __Vdly__monitor__DOT__a_first_counter_1;
    if (((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter)))))) {
        vlSelf->__PVT__monitor__DOT__opcode = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode;
        vlSelf->__PVT__monitor__DOT__param = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_param;
        vlSelf->__PVT__monitor__DOT__size = (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size));
        vlSelf->__PVT__monitor__DOT__source = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source;
        vlSelf->__PVT__monitor__DOT__address = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_address;
    }
    __PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2 
        = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_d_ready) 
           & (IData)(vlSelf->auto_in_d_valid));
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__doneAW = 0U;
        vlSelf->__PVT__r_holds_d = 0U;
        __Vdly__nodeOut_wdeq_q__DOT__full = 0U;
        __Vdly__monitor__DOT__a_first_counter = 0U;
        __Vdly__monitor__DOT__d_first_counter = 0U;
        __Vdly__monitor__DOT__inflight[0U] = 0U;
        __Vdly__monitor__DOT__inflight[1U] = 0U;
        __Vdly__monitor__DOT__inflight[2U] = 0U;
        __Vdly__monitor__DOT__inflight[3U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[1U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[2U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[3U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[4U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[5U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[6U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[7U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[8U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[9U] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xaU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xbU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xcU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xdU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xeU] = 0U;
        __Vdly__monitor__DOT__inflight_opcodes[0xfU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[1U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[2U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[3U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[4U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[5U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[6U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[7U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[8U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[9U] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xaU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xbU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xcU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xdU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xeU] = 0U;
        __Vdly__monitor__DOT__inflight_sizes[0xfU] = 0U;
        __Vdly__monitor__DOT__d_first_counter_1 = 0U;
        __Vdly__monitor__DOT__watchdog = 0U;
        __Vdly__monitor__DOT__d_first_counter_2 = 0U;
        __Vdly__monitor__DOT__watchdog_1 = 0U;
        vlSelf->__PVT__r_first = 1U;
    } else {
        if (((IData)(vlSelf->auto_in_a_ready) & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid))) {
            vlSelf->__PVT__doneAW = (1U & (~ (IData)(vlSelf->__PVT__a_last)));
        }
        if (((IData)(vlSelf->auto_out_rready) & (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT__empty)))) {
            vlSelf->__PVT__r_holds_d = (1U & (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT___axi4frag_auto_in_rlast)));
            vlSelf->__PVT__r_first = vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT___axi4frag_auto_in_rlast;
        }
        if (((IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq) 
             != ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__in_wdeq_q__DOT__full)) 
                 & (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)))) {
            __Vdly__nodeOut_wdeq_q__DOT__full = vlSelf->__PVT__nodeOut_wdeq_q__DOT__unnamedblk1__DOT__do_enq;
        }
        if (vlSelf->__PVT__monitor__DOT___a_first_T_1) {
            if ((0U != (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter))) {
                __Vdly__monitor__DOT__a_first_counter 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__a_first_counter) 
                             - (IData)(1U)));
            } else {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1 
                    = ((0xbU >= (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size)))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (7U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))))
                        : 0U);
                __Vdly__monitor__DOT__a_first_counter 
                    = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))
                        ? 0U : (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1) 
                                         >> 2U))));
            }
        }
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
               << 2U);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[4U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[5U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[6U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[7U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[8U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[9U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xaU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xbU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xcU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xdU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xeU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0xfU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x10U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x11U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x12U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x13U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x14U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x15U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x16U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x17U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x18U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x19U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1aU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1bU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1cU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1dU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1eU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x1fU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0x20U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0U] 
            = ((IData)(vlSelf->auto_in_d_bits_source) 
               << 2U);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[1U] 
            = ((IData)(vlSelf->auto_in_d_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[2U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[3U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[4U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[5U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[6U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[7U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[8U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[9U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xaU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xbU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xcU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xdU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xeU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0xfU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x10U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x11U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x12U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x13U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x14U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x15U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x16U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x17U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x18U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x19U] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1aU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1bU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1cU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1dU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1eU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x1fU] = 0U;
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43[0x20U] = 0U;
        VL_SHIFTL_WWW(1039,1039,1039, __Vtemp_h1344b84c__0, VysyxSoCFull__ConstPool__CONST_h3892cc72_0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0U] 
               & __Vtemp_h1344b84c__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[1U] 
               & __Vtemp_h1344b84c__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[2U] 
               & __Vtemp_h1344b84c__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[3U] 
               & __Vtemp_h1344b84c__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[4U] 
               & __Vtemp_h1344b84c__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[5U] 
               & __Vtemp_h1344b84c__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[6U] 
               & __Vtemp_h1344b84c__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[7U] 
               & __Vtemp_h1344b84c__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[8U] 
               & __Vtemp_h1344b84c__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[9U] 
               & __Vtemp_h1344b84c__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xaU] 
               & __Vtemp_h1344b84c__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xbU] 
               & __Vtemp_h1344b84c__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xcU] 
               & __Vtemp_h1344b84c__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xdU] 
               & __Vtemp_h1344b84c__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xeU] 
               & __Vtemp_h1344b84c__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xfU] 
               & __Vtemp_h1344b84c__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x10U] 
               & __Vtemp_h1344b84c__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x11U] 
               & __Vtemp_h1344b84c__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x12U] 
               & __Vtemp_h1344b84c__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x13U] 
               & __Vtemp_h1344b84c__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x14U] 
               & __Vtemp_h1344b84c__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x15U] 
               & __Vtemp_h1344b84c__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x16U] 
               & __Vtemp_h1344b84c__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x17U] 
               & __Vtemp_h1344b84c__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x18U] 
               & __Vtemp_h1344b84c__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x19U] 
               & __Vtemp_h1344b84c__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1aU] 
               & __Vtemp_h1344b84c__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1bU] 
               & __Vtemp_h1344b84c__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1cU] 
               & __Vtemp_h1344b84c__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1dU] 
               & __Vtemp_h1344b84c__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1eU] 
               & __Vtemp_h1344b84c__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1fU] 
               & __Vtemp_h1344b84c__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x20U] 
               & __Vtemp_h1344b84c__0[0x20U]);
        if (vlSelf->__PVT__monitor__DOT___GEN_1) {
            __Vtemp_hda04920f__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                              << 1U));
            __Vtemp_ha8e41c71__0[0U] = (1U | (0xeU 
                                              & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size) 
                                                 << 1U)));
        } else {
            __Vtemp_hda04920f__0[0U] = 0U;
            __Vtemp_ha8e41c71__0[0U] = 0U;
        }
        __Vtemp_hda04920f__0[1U] = 0U;
        __Vtemp_hda04920f__0[2U] = 0U;
        __Vtemp_hda04920f__0[3U] = 0U;
        __Vtemp_hda04920f__0[4U] = 0U;
        __Vtemp_hda04920f__0[5U] = 0U;
        __Vtemp_hda04920f__0[6U] = 0U;
        __Vtemp_hda04920f__0[7U] = 0U;
        __Vtemp_hda04920f__0[8U] = 0U;
        __Vtemp_hda04920f__0[9U] = 0U;
        __Vtemp_hda04920f__0[0xaU] = 0U;
        __Vtemp_hda04920f__0[0xbU] = 0U;
        __Vtemp_hda04920f__0[0xcU] = 0U;
        __Vtemp_hda04920f__0[0xdU] = 0U;
        __Vtemp_hda04920f__0[0xeU] = 0U;
        __Vtemp_hda04920f__0[0xfU] = 0U;
        __Vtemp_hda04920f__0[0x10U] = 0U;
        __Vtemp_hda04920f__0[0x11U] = 0U;
        __Vtemp_hda04920f__0[0x12U] = 0U;
        __Vtemp_hda04920f__0[0x13U] = 0U;
        __Vtemp_hda04920f__0[0x14U] = 0U;
        __Vtemp_hda04920f__0[0x15U] = 0U;
        __Vtemp_hda04920f__0[0x16U] = 0U;
        __Vtemp_hda04920f__0[0x17U] = 0U;
        __Vtemp_hda04920f__0[0x18U] = 0U;
        __Vtemp_hda04920f__0[0x19U] = 0U;
        __Vtemp_hda04920f__0[0x1aU] = 0U;
        __Vtemp_hda04920f__0[0x1bU] = 0U;
        __Vtemp_hda04920f__0[0x1cU] = 0U;
        __Vtemp_hda04920f__0[0x1dU] = 0U;
        __Vtemp_hda04920f__0[0x1eU] = 0U;
        __Vtemp_hda04920f__0[0x1fU] = 0U;
        __Vtemp_hda04920f__0[0x20U] = 0U;
        VL_SHIFTL_WWW(1027,1027,1027, __Vtemp_he5ee0388__0, __Vtemp_hda04920f__0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0U] 
               & __Vtemp_he5ee0388__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[1U] 
               & __Vtemp_he5ee0388__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[2U] 
               & __Vtemp_he5ee0388__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[3U] 
               & __Vtemp_he5ee0388__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[4U] 
               & __Vtemp_he5ee0388__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[5U] 
               & __Vtemp_he5ee0388__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[6U] 
               & __Vtemp_he5ee0388__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[7U] 
               & __Vtemp_he5ee0388__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[8U] 
               & __Vtemp_he5ee0388__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[9U] 
               & __Vtemp_he5ee0388__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xaU] 
               & __Vtemp_he5ee0388__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xbU] 
               & __Vtemp_he5ee0388__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xcU] 
               & __Vtemp_he5ee0388__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xdU] 
               & __Vtemp_he5ee0388__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xeU] 
               & __Vtemp_he5ee0388__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xfU] 
               & __Vtemp_he5ee0388__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x10U] 
               & __Vtemp_he5ee0388__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x11U] 
               & __Vtemp_he5ee0388__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x12U] 
               & __Vtemp_he5ee0388__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x13U] 
               & __Vtemp_he5ee0388__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x14U] 
               & __Vtemp_he5ee0388__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x15U] 
               & __Vtemp_he5ee0388__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x16U] 
               & __Vtemp_he5ee0388__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x17U] 
               & __Vtemp_he5ee0388__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x18U] 
               & __Vtemp_he5ee0388__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x19U] 
               & __Vtemp_he5ee0388__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1aU] 
               & __Vtemp_he5ee0388__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1bU] 
               & __Vtemp_he5ee0388__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1cU] 
               & __Vtemp_he5ee0388__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1dU] 
               & __Vtemp_he5ee0388__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1eU] 
               & __Vtemp_he5ee0388__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1fU] 
               & __Vtemp_he5ee0388__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x20U] 
               & __Vtemp_he5ee0388__0[0x20U]);
        VL_SHIFTL_WWW(1039,1039,1039, __Vtemp_h1344b84c__1, VysyxSoCFull__ConstPool__CONST_h3892cc72_0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0U] 
               & __Vtemp_h1344b84c__1[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[1U] 
               & __Vtemp_h1344b84c__1[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[2U] 
               & __Vtemp_h1344b84c__1[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[3U] 
               & __Vtemp_h1344b84c__1[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[4U] 
               & __Vtemp_h1344b84c__1[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[5U] 
               & __Vtemp_h1344b84c__1[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[6U] 
               & __Vtemp_h1344b84c__1[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[7U] 
               & __Vtemp_h1344b84c__1[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[8U] 
               & __Vtemp_h1344b84c__1[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[9U] 
               & __Vtemp_h1344b84c__1[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xaU] 
               & __Vtemp_h1344b84c__1[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xbU] 
               & __Vtemp_h1344b84c__1[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xcU] 
               & __Vtemp_h1344b84c__1[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xdU] 
               & __Vtemp_h1344b84c__1[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xeU] 
               & __Vtemp_h1344b84c__1[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0xfU] 
               & __Vtemp_h1344b84c__1[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x10U] 
               & __Vtemp_h1344b84c__1[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x11U] 
               & __Vtemp_h1344b84c__1[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x12U] 
               & __Vtemp_h1344b84c__1[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x13U] 
               & __Vtemp_h1344b84c__1[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x14U] 
               & __Vtemp_h1344b84c__1[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x15U] 
               & __Vtemp_h1344b84c__1[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x16U] 
               & __Vtemp_h1344b84c__1[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x17U] 
               & __Vtemp_h1344b84c__1[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x18U] 
               & __Vtemp_h1344b84c__1[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x19U] 
               & __Vtemp_h1344b84c__1[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1aU] 
               & __Vtemp_h1344b84c__1[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1bU] 
               & __Vtemp_h1344b84c__1[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1cU] 
               & __Vtemp_h1344b84c__1[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1dU] 
               & __Vtemp_h1344b84c__1[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1eU] 
               & __Vtemp_h1344b84c__1[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x1fU] 
               & __Vtemp_h1344b84c__1[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d81c7e_0[0x20U] 
               & __Vtemp_h1344b84c__1[0x20U]);
        __Vtemp_ha8e41c71__0[1U] = 0U;
        __Vtemp_ha8e41c71__0[2U] = 0U;
        __Vtemp_ha8e41c71__0[3U] = 0U;
        __Vtemp_ha8e41c71__0[4U] = 0U;
        __Vtemp_ha8e41c71__0[5U] = 0U;
        __Vtemp_ha8e41c71__0[6U] = 0U;
        __Vtemp_ha8e41c71__0[7U] = 0U;
        __Vtemp_ha8e41c71__0[8U] = 0U;
        __Vtemp_ha8e41c71__0[9U] = 0U;
        __Vtemp_ha8e41c71__0[0xaU] = 0U;
        __Vtemp_ha8e41c71__0[0xbU] = 0U;
        __Vtemp_ha8e41c71__0[0xcU] = 0U;
        __Vtemp_ha8e41c71__0[0xdU] = 0U;
        __Vtemp_ha8e41c71__0[0xeU] = 0U;
        __Vtemp_ha8e41c71__0[0xfU] = 0U;
        __Vtemp_ha8e41c71__0[0x10U] = 0U;
        __Vtemp_ha8e41c71__0[0x11U] = 0U;
        __Vtemp_ha8e41c71__0[0x12U] = 0U;
        __Vtemp_ha8e41c71__0[0x13U] = 0U;
        __Vtemp_ha8e41c71__0[0x14U] = 0U;
        __Vtemp_ha8e41c71__0[0x15U] = 0U;
        __Vtemp_ha8e41c71__0[0x16U] = 0U;
        __Vtemp_ha8e41c71__0[0x17U] = 0U;
        __Vtemp_ha8e41c71__0[0x18U] = 0U;
        __Vtemp_ha8e41c71__0[0x19U] = 0U;
        __Vtemp_ha8e41c71__0[0x1aU] = 0U;
        __Vtemp_ha8e41c71__0[0x1bU] = 0U;
        __Vtemp_ha8e41c71__0[0x1cU] = 0U;
        __Vtemp_ha8e41c71__0[0x1dU] = 0U;
        __Vtemp_ha8e41c71__0[0x1eU] = 0U;
        __Vtemp_ha8e41c71__0[0x1fU] = 0U;
        __Vtemp_ha8e41c71__0[0x20U] = 0U;
        VL_SHIFTL_WWW(1027,1027,1027, __Vtemp_h6db32ae8__0, __Vtemp_ha8e41c71__0, vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0U] 
               & __Vtemp_h6db32ae8__0[0U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[1U] 
               & __Vtemp_h6db32ae8__0[1U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[2U] 
               & __Vtemp_h6db32ae8__0[2U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[3U] 
               & __Vtemp_h6db32ae8__0[3U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[4U] 
               & __Vtemp_h6db32ae8__0[4U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[5U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[5U] 
               & __Vtemp_h6db32ae8__0[5U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[6U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[6U] 
               & __Vtemp_h6db32ae8__0[6U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[7U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[7U] 
               & __Vtemp_h6db32ae8__0[7U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[8U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[8U] 
               & __Vtemp_h6db32ae8__0[8U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[9U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[9U] 
               & __Vtemp_h6db32ae8__0[9U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xaU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xaU] 
               & __Vtemp_h6db32ae8__0[0xaU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xbU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xbU] 
               & __Vtemp_h6db32ae8__0[0xbU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xcU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xcU] 
               & __Vtemp_h6db32ae8__0[0xcU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xdU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xdU] 
               & __Vtemp_h6db32ae8__0[0xdU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xeU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xeU] 
               & __Vtemp_h6db32ae8__0[0xeU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xfU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0xfU] 
               & __Vtemp_h6db32ae8__0[0xfU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x10U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x10U] 
               & __Vtemp_h6db32ae8__0[0x10U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x11U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x11U] 
               & __Vtemp_h6db32ae8__0[0x11U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x12U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x12U] 
               & __Vtemp_h6db32ae8__0[0x12U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x13U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x13U] 
               & __Vtemp_h6db32ae8__0[0x13U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x14U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x14U] 
               & __Vtemp_h6db32ae8__0[0x14U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x15U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x15U] 
               & __Vtemp_h6db32ae8__0[0x15U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x16U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x16U] 
               & __Vtemp_h6db32ae8__0[0x16U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x17U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x17U] 
               & __Vtemp_h6db32ae8__0[0x17U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x18U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x18U] 
               & __Vtemp_h6db32ae8__0[0x18U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x19U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x19U] 
               & __Vtemp_h6db32ae8__0[0x19U]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1aU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1aU] 
               & __Vtemp_h6db32ae8__0[0x1aU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1bU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1bU] 
               & __Vtemp_h6db32ae8__0[0x1bU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1cU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1cU] 
               & __Vtemp_h6db32ae8__0[0x1cU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1dU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1dU] 
               & __Vtemp_h6db32ae8__0[0x1dU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1eU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1eU] 
               & __Vtemp_h6db32ae8__0[0x1eU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x1fU] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x1fU] 
               & __Vtemp_h6db32ae8__0[0x1fU]);
        vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0x20U] 
            = (VysyxSoCFull__ConstPool__CONST_hf1d99c76_0[0x20U] 
               & __Vtemp_h6db32ae8__0[0x20U]);
        if (__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2) {
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 
                = vlSelf->__PVT__monitor__DOT__d_first_1;
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45 
                = vlSelf->auto_in_d_bits_size;
            if ((0U != (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter))) {
                __Vdly__monitor__DOT__d_first_counter 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter) 
                             - (IData)(1U)));
            } else {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter 
                    = ((IData)(vlSelf->__PVT__r_wins)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1) 
                                    >> 2U))) : 0U);
            }
            if (vlSelf->__PVT__monitor__DOT__d_first_1) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter_1 
                    = ((IData)(vlSelf->__PVT__r_wins)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5) 
                                    >> 2U))) : 0U);
            } else {
                __Vdly__monitor__DOT__d_first_counter_1 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1) 
                             - (IData)(1U)));
            }
            __Vdly__monitor__DOT__watchdog_1 = 0U;
            if (vlSelf->__PVT__monitor__DOT__d_first_2) {
                vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9 
                    = ((0xbU >= (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_45)))
                        : 0U);
                __Vdly__monitor__DOT__d_first_counter_2 
                    = ((IData)(vlSelf->__PVT__r_wins)
                        ? (7U & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9) 
                                    >> 2U))) : 0U);
            } else {
                __Vdly__monitor__DOT__d_first_counter_2 
                    = (7U & ((IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2) 
                             - (IData)(1U)));
            }
        } else {
            vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 = 0U;
            __Vdly__monitor__DOT__watchdog_1 = ((IData)(1U) 
                                                + vlSelf->__PVT__monitor__DOT__watchdog_1);
        }
        __Vtemp_hd2b6c582__2[0U] = 1U;
        __Vtemp_hd2b6c582__2[1U] = 0U;
        __Vtemp_hd2b6c582__2[2U] = 0U;
        __Vtemp_hd2b6c582__2[3U] = 0U;
        __Vtemp_h88366e99__2[0U] = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source;
        __Vtemp_h88366e99__2[1U] = 0U;
        __Vtemp_h88366e99__2[2U] = 0U;
        __Vtemp_h88366e99__2[3U] = 0U;
        VL_SHIFTL_WWW(128,128,128, __Vtemp_hd72e69bc__0, __Vtemp_hd2b6c582__2, __Vtemp_h88366e99__2);
        __Vtemp_hd2b6c582__3[0U] = 1U;
        __Vtemp_hd2b6c582__3[1U] = 0U;
        __Vtemp_hd2b6c582__3[2U] = 0U;
        __Vtemp_hd2b6c582__3[3U] = 0U;
        __Vtemp_hb6b3ff4d__2[0U] = vlSelf->auto_in_d_bits_source;
        __Vtemp_hb6b3ff4d__2[1U] = 0U;
        __Vtemp_hb6b3ff4d__2[2U] = 0U;
        __Vtemp_hb6b3ff4d__2[3U] = 0U;
        VL_SHIFTL_WWW(128,128,128, __Vtemp_h61d6301d__0, __Vtemp_hd2b6c582__3, __Vtemp_hb6b3ff4d__2);
        __Vdly__monitor__DOT__inflight[0U] = ((vlSelf->__PVT__monitor__DOT__inflight[0U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_hd72e69bc__0[0U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h61d6301d__0[0U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[1U] = ((vlSelf->__PVT__monitor__DOT__inflight[1U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_hd72e69bc__0[1U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h61d6301d__0[1U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[2U] = ((vlSelf->__PVT__monitor__DOT__inflight[2U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_hd72e69bc__0[2U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h61d6301d__0[2U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight[3U] = ((vlSelf->__PVT__monitor__DOT__inflight[3U] 
                                               | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                                                   ? 
                                                  __Vtemp_hd72e69bc__0[3U]
                                                   : 0U)) 
                                              & (~ 
                                                 ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                                   ? 
                                                  __Vtemp_h61d6301d__0[3U]
                                                   : 0U)));
        __Vdly__monitor__DOT__inflight_opcodes[0U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])));
        __Vdly__monitor__DOT__inflight_opcodes[1U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])));
        __Vdly__monitor__DOT__inflight_opcodes[2U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])));
        __Vdly__monitor__DOT__inflight_opcodes[3U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])));
        __Vdly__monitor__DOT__inflight_opcodes[4U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])));
        __Vdly__monitor__DOT__inflight_opcodes[5U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[5U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[5U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])));
        __Vdly__monitor__DOT__inflight_opcodes[6U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[6U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[6U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])));
        __Vdly__monitor__DOT__inflight_opcodes[7U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[7U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[7U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])));
        __Vdly__monitor__DOT__inflight_opcodes[8U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[8U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[8U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])));
        __Vdly__monitor__DOT__inflight_opcodes[9U] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[9U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[9U]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])));
        __Vdly__monitor__DOT__inflight_opcodes[0xaU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xaU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xaU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xbU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xbU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xbU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xcU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xcU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xcU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xdU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xdU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xdU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xeU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xeU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xeU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])));
        __Vdly__monitor__DOT__inflight_opcodes[0xfU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0xfU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0xfU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])));
        __Vdly__monitor__DOT__inflight_sizes[0U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0U])));
        __Vdly__monitor__DOT__inflight_sizes[1U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[1U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[1U])));
        __Vdly__monitor__DOT__inflight_sizes[2U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[2U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[2U])));
        __Vdly__monitor__DOT__inflight_sizes[3U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[3U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[3U])));
        __Vdly__monitor__DOT__inflight_sizes[4U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[4U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[4U])));
        __Vdly__monitor__DOT__inflight_sizes[5U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[5U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[5U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[5U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[5U])));
        __Vdly__monitor__DOT__inflight_sizes[6U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[6U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[6U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[6U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[6U])));
        __Vdly__monitor__DOT__inflight_sizes[7U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[7U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[7U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[7U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[7U])));
        __Vdly__monitor__DOT__inflight_sizes[8U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[8U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[8U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[8U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[8U])));
        __Vdly__monitor__DOT__inflight_sizes[9U] = 
            ((vlSelf->__PVT__monitor__DOT__inflight_sizes[9U] 
              | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                  ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[9U]
                  : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])) 
             & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[9U]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[9U])));
        __Vdly__monitor__DOT__inflight_sizes[0xaU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xaU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xaU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xaU])));
        __Vdly__monitor__DOT__inflight_sizes[0xbU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xbU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xbU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xbU])));
        __Vdly__monitor__DOT__inflight_sizes[0xcU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xcU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xcU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xcU])));
        __Vdly__monitor__DOT__inflight_sizes[0xdU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xdU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xdU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xdU])));
        __Vdly__monitor__DOT__inflight_sizes[0xeU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xeU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xeU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xeU])));
        __Vdly__monitor__DOT__inflight_sizes[0xfU] 
            = ((vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU] 
                | ((IData)(vlSelf->__PVT__monitor__DOT___GEN_1)
                    ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0xfU]
                    : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])) 
               & (~ ((IData)(vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                      ? vlSelf->__PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0xfU]
                      : VysyxSoCFull__ConstPool__CONST_h93e1b771_0[0xfU])));
        __Vdly__monitor__DOT__watchdog = (((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
                                           | (IData)(__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2))
                                           ? 0U : ((IData)(1U) 
                                                   + vlSelf->__PVT__monitor__DOT__watchdog));
    }
    if (((IData)(__PVT__monitor__DOT__unnamedblk2__DOT___d_first_T_2) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter)))))) {
        vlSelf->__PVT__monitor__DOT__opcode_1 = vlSelf->__PVT__r_wins;
        vlSelf->__PVT__monitor__DOT__size_1 = vlSelf->auto_in_d_bits_size;
        vlSelf->__PVT__monitor__DOT__source_1 = vlSelf->auto_in_d_bits_source;
        vlSelf->__PVT__monitor__DOT__denied = vlSelf->auto_in_d_bits_denied;
    }
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__full = __Vdly__nodeOut_wdeq_q__DOT__full;
    vlSelf->__PVT__a_first = (0U == (IData)(vlSelf->__PVT__r_counter));
    vlSelf->__PVT__monitor__DOT__a_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1));
    vlSelf->__PVT__monitor__DOT__a_first_counter = __Vdly__monitor__DOT__a_first_counter;
    vlSelf->__PVT__monitor__DOT__d_first_counter = __Vdly__monitor__DOT__d_first_counter;
    vlSelf->__PVT__monitor__DOT__watchdog_1 = __Vdly__monitor__DOT__watchdog_1;
    vlSelf->__PVT__monitor__DOT__inflight[0U] = __Vdly__monitor__DOT__inflight[0U];
    vlSelf->__PVT__monitor__DOT__inflight[1U] = __Vdly__monitor__DOT__inflight[1U];
    vlSelf->__PVT__monitor__DOT__inflight[2U] = __Vdly__monitor__DOT__inflight[2U];
    vlSelf->__PVT__monitor__DOT__inflight[3U] = __Vdly__monitor__DOT__inflight[3U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0U] 
        = __Vdly__monitor__DOT__inflight_opcodes[0U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[1U] 
        = __Vdly__monitor__DOT__inflight_opcodes[1U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[2U] 
        = __Vdly__monitor__DOT__inflight_opcodes[2U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[3U] 
        = __Vdly__monitor__DOT__inflight_opcodes[3U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[4U] 
        = __Vdly__monitor__DOT__inflight_opcodes[4U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[5U] 
        = __Vdly__monitor__DOT__inflight_opcodes[5U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[6U] 
        = __Vdly__monitor__DOT__inflight_opcodes[6U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[7U] 
        = __Vdly__monitor__DOT__inflight_opcodes[7U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[8U] 
        = __Vdly__monitor__DOT__inflight_opcodes[8U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[9U] 
        = __Vdly__monitor__DOT__inflight_opcodes[9U];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xaU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xaU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xbU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xbU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xcU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xcU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xdU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xdU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xeU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xeU];
    vlSelf->__PVT__monitor__DOT__inflight_opcodes[0xfU] 
        = __Vdly__monitor__DOT__inflight_opcodes[0xfU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0U] 
        = __Vdly__monitor__DOT__inflight_sizes[0U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[1U] 
        = __Vdly__monitor__DOT__inflight_sizes[1U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[2U] 
        = __Vdly__monitor__DOT__inflight_sizes[2U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[3U] 
        = __Vdly__monitor__DOT__inflight_sizes[3U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[4U] 
        = __Vdly__monitor__DOT__inflight_sizes[4U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[5U] 
        = __Vdly__monitor__DOT__inflight_sizes[5U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[6U] 
        = __Vdly__monitor__DOT__inflight_sizes[6U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[7U] 
        = __Vdly__monitor__DOT__inflight_sizes[7U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[8U] 
        = __Vdly__monitor__DOT__inflight_sizes[8U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[9U] 
        = __Vdly__monitor__DOT__inflight_sizes[9U];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xaU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xaU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xbU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xbU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xcU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xcU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xdU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xdU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xeU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xeU];
    vlSelf->__PVT__monitor__DOT__inflight_sizes[0xfU] 
        = __Vdly__monitor__DOT__inflight_sizes[0xfU];
    vlSelf->__PVT__monitor__DOT__watchdog = __Vdly__monitor__DOT__watchdog;
    vlSelf->__PVT__monitor__DOT__d_first_counter_2 
        = __Vdly__monitor__DOT__d_first_counter_2;
    vlSelf->__PVT__monitor__DOT__d_first_counter_1 
        = __Vdly__monitor__DOT__d_first_counter_1;
    vlSelf->__PVT__monitor__DOT__d_first_2 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2));
    vlSelf->__PVT__monitor__DOT__d_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1));
}
