// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VInstMem.h"
#include "VInstMem__Syms.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

VInstMem::VInstMem(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VInstMem__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , io_PC{vlSymsp->TOP.io_PC}
    , io_Inst{vlSymsp->TOP.io_Inst}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VInstMem::VInstMem(const char* _vcname__)
    : VInstMem(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VInstMem::~VInstMem() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VInstMem___024root___eval_debug_assertions(VInstMem___024root* vlSelf);
#endif  // VL_DEBUG
void VInstMem___024root___eval_static(VInstMem___024root* vlSelf);
void VInstMem___024root___eval_initial(VInstMem___024root* vlSelf);
void VInstMem___024root___eval_settle(VInstMem___024root* vlSelf);
void VInstMem___024root___eval(VInstMem___024root* vlSelf);

void VInstMem::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VInstMem::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VInstMem___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VInstMem___024root___eval_static(&(vlSymsp->TOP));
        VInstMem___024root___eval_initial(&(vlSymsp->TOP));
        VInstMem___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VInstMem___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VInstMem::eventsPending() { return false; }

uint64_t VInstMem::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VInstMem::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VInstMem___024root___eval_final(VInstMem___024root* vlSelf);

VL_ATTR_COLD void VInstMem::final() {
    VInstMem___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VInstMem::hierName() const { return vlSymsp->name(); }
const char* VInstMem::modelName() const { return "VInstMem"; }
unsigned VInstMem::threads() const { return 1; }
std::unique_ptr<VerilatedTraceConfig> VInstMem::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void VInstMem___024root__trace_init_top(VInstMem___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    VInstMem___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VInstMem___024root*>(voidSelf);
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->scopeEscape(' ');
    tracep->pushNamePrefix(std::string{vlSymsp->name()} + ' ');
    VInstMem___024root__trace_init_top(vlSelf, tracep);
    tracep->popNamePrefix();
    tracep->scopeEscape('.');
}

VL_ATTR_COLD void VInstMem___024root__trace_register(VInstMem___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VInstMem::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VInstMem::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VInstMem___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
