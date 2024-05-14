// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VDecoder.h"
#include "VDecoder__Syms.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

VDecoder::VDecoder(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VDecoder__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , io_rd{vlSymsp->TOP.io_rd}
    , io_rs1{vlSymsp->TOP.io_rs1}
    , io_rs2{vlSymsp->TOP.io_rs2}
    , io_funct3{vlSymsp->TOP.io_funct3}
    , io_funct7{vlSymsp->TOP.io_funct7}
    , io_op{vlSymsp->TOP.io_op}
    , io_Inst{vlSymsp->TOP.io_Inst}
    , io_imm{vlSymsp->TOP.io_imm}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VDecoder::VDecoder(const char* _vcname__)
    : VDecoder(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VDecoder::~VDecoder() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VDecoder___024root___eval_debug_assertions(VDecoder___024root* vlSelf);
#endif  // VL_DEBUG
void VDecoder___024root___eval_static(VDecoder___024root* vlSelf);
void VDecoder___024root___eval_initial(VDecoder___024root* vlSelf);
void VDecoder___024root___eval_settle(VDecoder___024root* vlSelf);
void VDecoder___024root___eval(VDecoder___024root* vlSelf);

void VDecoder::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VDecoder::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VDecoder___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VDecoder___024root___eval_static(&(vlSymsp->TOP));
        VDecoder___024root___eval_initial(&(vlSymsp->TOP));
        VDecoder___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VDecoder___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VDecoder::eventsPending() { return false; }

uint64_t VDecoder::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VDecoder::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VDecoder___024root___eval_final(VDecoder___024root* vlSelf);

VL_ATTR_COLD void VDecoder::final() {
    VDecoder___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VDecoder::hierName() const { return vlSymsp->name(); }
const char* VDecoder::modelName() const { return "VDecoder"; }
unsigned VDecoder::threads() const { return 1; }
std::unique_ptr<VerilatedTraceConfig> VDecoder::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void VDecoder___024root__trace_init_top(VDecoder___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    VDecoder___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDecoder___024root*>(voidSelf);
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->scopeEscape(' ');
    tracep->pushNamePrefix(std::string{vlSymsp->name()} + ' ');
    VDecoder___024root__trace_init_top(vlSelf, tracep);
    tracep->popNamePrefix();
    tracep->scopeEscape('.');
}

VL_ATTR_COLD void VDecoder___024root__trace_register(VDecoder___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VDecoder::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VDecoder::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VDecoder___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
