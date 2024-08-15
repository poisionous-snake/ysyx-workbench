// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_TLXBAR_1_H_
#define VERILATED_VYSYXSOCFULL_TLXBAR_1_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_TLXbar_1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clock,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(auto_in_a_ready,0,0);
        VL_IN8(auto_in_a_valid,0,0);
        VL_IN8(auto_in_a_bits_opcode,2,0);
        VL_IN8(auto_in_a_bits_size,2,0);
        VL_IN8(auto_in_a_bits_source,3,0);
        VL_IN8(auto_in_a_bits_mask,3,0);
        VL_IN8(auto_in_d_ready,0,0);
        VL_OUT8(auto_in_d_valid,0,0);
        VL_OUT8(auto_in_d_bits_opcode,2,0);
        VL_OUT8(auto_in_d_bits_param,1,0);
        VL_OUT8(auto_in_d_bits_size,2,0);
        VL_OUT8(auto_in_d_bits_source,3,0);
        VL_OUT8(auto_in_d_bits_sink,5,0);
        VL_OUT8(auto_in_d_bits_denied,0,0);
        VL_OUT8(auto_in_d_bits_corrupt,0,0);
        VL_IN8(auto_out_1_a_ready,0,0);
        VL_OUT8(auto_out_1_a_valid,0,0);
        VL_OUT8(auto_out_1_a_bits_opcode,2,0);
        VL_OUT8(auto_out_1_a_bits_size,2,0);
        VL_OUT8(auto_out_1_a_bits_source,3,0);
        VL_OUT8(auto_out_1_a_bits_mask,3,0);
        VL_OUT8(auto_out_1_d_ready,0,0);
        VL_IN8(auto_out_1_d_valid,0,0);
        VL_IN8(auto_out_1_d_bits_opcode,2,0);
        VL_IN8(auto_out_1_d_bits_param,1,0);
        VL_IN8(auto_out_1_d_bits_size,2,0);
        VL_IN8(auto_out_1_d_bits_source,3,0);
        VL_IN8(auto_out_1_d_bits_denied,0,0);
        VL_IN8(auto_out_1_d_bits_corrupt,0,0);
        VL_IN8(auto_out_0_a_ready,0,0);
        VL_OUT8(auto_out_0_a_valid,0,0);
        VL_OUT8(auto_out_0_a_bits_opcode,2,0);
        VL_OUT8(auto_out_0_a_bits_size,2,0);
        VL_OUT8(auto_out_0_a_bits_source,3,0);
        VL_OUT8(auto_out_0_a_bits_mask,3,0);
        VL_OUT8(auto_out_0_d_ready,0,0);
        VL_IN8(auto_out_0_d_valid,0,0);
        VL_IN8(auto_out_0_d_bits_opcode,2,0);
        VL_IN8(auto_out_0_d_bits_param,1,0);
        VL_IN8(auto_out_0_d_bits_size,2,0);
        VL_IN8(auto_out_0_d_bits_source,3,0);
        VL_IN8(auto_out_0_d_bits_sink,4,0);
        VL_IN8(auto_out_0_d_bits_denied,0,0);
        VL_IN8(auto_out_0_d_bits_corrupt,0,0);
        CData/*2:0*/ __PVT__beatsLeft;
        CData/*0:0*/ __PVT__idle;
        CData/*1:0*/ __PVT__readys_valid;
        CData/*1:0*/ __PVT__readys_mask;
        CData/*1:0*/ __PVT__readys_readys;
        CData/*0:0*/ __PVT__winner_0;
        CData/*0:0*/ __PVT__winner_1;
        CData/*0:0*/ __PVT__state_0;
        CData/*0:0*/ __PVT__state_1;
        CData/*0:0*/ __PVT__muxState_0;
        CData/*0:0*/ __PVT__muxState_1;
        CData/*0:0*/ __PVT__unnamedblk1__DOT__latch;
        CData/*1:0*/ __PVT__unnamedblk1__DOT__unnamedblk3__DOT___readys_mask_T;
        CData/*0:0*/ __PVT__monitor__DOT___a_first_T_1;
        CData/*2:0*/ __PVT__monitor__DOT__a_first_counter;
        CData/*2:0*/ __PVT__monitor__DOT__opcode;
        CData/*2:0*/ __PVT__monitor__DOT__size;
        CData/*3:0*/ __PVT__monitor__DOT__source;
    };
    struct {
        CData/*2:0*/ __PVT__monitor__DOT__d_first_counter;
        CData/*2:0*/ __PVT__monitor__DOT__opcode_1;
        CData/*1:0*/ __PVT__monitor__DOT__param_1;
        CData/*2:0*/ __PVT__monitor__DOT__size_1;
        CData/*3:0*/ __PVT__monitor__DOT__source_1;
        CData/*5:0*/ __PVT__monitor__DOT__sink;
        CData/*0:0*/ __PVT__monitor__DOT__denied;
        CData/*2:0*/ __PVT__monitor__DOT__a_first_counter_1;
        CData/*0:0*/ __PVT__monitor__DOT__a_first_1;
        CData/*2:0*/ __PVT__monitor__DOT__d_first_counter_1;
        CData/*0:0*/ __PVT__monitor__DOT__d_first_1;
        CData/*0:0*/ __PVT__monitor__DOT___GEN_0;
        CData/*2:0*/ __PVT__monitor__DOT__d_first_counter_2;
        CData/*0:0*/ __PVT__monitor__DOT__d_first_2;
        CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_0_1;
        CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT__mask_sub_1_1;
        CData/*3:0*/ __PVT__monitor__DOT__unnamedblk1__DOT__mask;
        CData/*0:0*/ __PVT__monitor__DOT__unnamedblk1__DOT__same_cycle_resp;
        CData/*0:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_44;
        CData/*0:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_46;
        VL_OUT16(auto_out_1_a_bits_address,12,0);
        SData/*11:0*/ __PVT__unnamedblk1__DOT__unnamedblk2__DOT___beatsDO_decode_T_5;
        SData/*11:0*/ __PVT__unnamedblk1__DOT__unnamedblk2__DOT___beatsDO_decode_T_1;
        SData/*15:0*/ __PVT__monitor__DOT__inflight;
        SData/*15:0*/ __PVT__monitor__DOT__inflight_1;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_47;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5;
        SData/*11:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9;
        VL_IN(auto_in_a_bits_address,31,0);
        VL_IN(auto_in_a_bits_data,31,0);
        VL_OUT(auto_in_d_bits_data,31,0);
        VL_OUT(auto_out_1_a_bits_data,31,0);
        VL_OUT(auto_out_0_a_bits_address,31,0);
        VL_OUT(auto_out_0_a_bits_data,31,0);
        VL_IN(auto_out_0_d_bits_data,31,0);
        IData/*31:0*/ __PVT__monitor__DOT__address;
        IData/*31:0*/ __PVT__monitor__DOT__watchdog;
        IData/*31:0*/ __PVT__monitor__DOT__watchdog_1;
        VlWide<5>/*130:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_43;
        VlWide<5>/*142:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_45;
        VlWide<5>/*142:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5;
        VlWide<5>/*130:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1;
        VlWide<5>/*142:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5;
        VlWide<5>/*130:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1;
        VlWide<5>/*142:0*/ __PVT__monitor__DOT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11;
        IData/*31:0*/ __PVT__monitor__DOT__plusarg_reader__DOT__myplus;
        IData/*31:0*/ __PVT__monitor__DOT__plusarg_reader_1__DOT__myplus;
        QData/*63:0*/ __PVT__monitor__DOT__inflight_opcodes;
        QData/*63:0*/ __PVT__monitor__DOT__inflight_sizes;
        QData/*63:0*/ __PVT__monitor__DOT__inflight_sizes_1;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_TLXbar_1(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_TLXbar_1();
    VL_UNCOPYABLE(VysyxSoCFull_TLXbar_1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
