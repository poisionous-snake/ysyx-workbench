#include <cpu/cpu.h>
#include <cpu/difftest.h>
#include <isa-def.h>
#include <locale.h>
#include <common.h>
#include <watchpoint.h>
/* The assembly code of instructions executed is only output to the screen
 * when the number of instructions executed is less than this value.
 * This is useful when you use the `si' command.
 * You can modify this value as you want.
 */
#define MAX_INST_TO_PRINT 10

VerilatedVcdC * m_trace = new VerilatedVcdC;
CPU_state cpu = {};
// define  = dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_10;
uint64_t g_nr_guest_inst = 0;
static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;
// cpu.gpr =  &dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_0
// #define _gpr(i)  dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_ ## i
// #define cpu.pc        dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcReg
// void device_update();

static void trace_and_difftest(/*Decode *_this,*/ vaddr_t dnpc) {
// #ifdef CONFIG_ITRACE_COND
//   if (ITRACE_COND) { log_write("%s\n", _this->logbuf); }
// #endif
  //if (g_print_step) { IFDEF(CONFIG_ITRACE, puts(_this->logbuf)); }
  IFDEF(CONFIG_DIFFTEST, difftest_step(/*_this->pc,*/ dnpc));
  IFDEF(CONFIG_WATCHPOINT, wp_difftest()); // this line
}


// static void exec_once(Decode *s, vaddr_t pc) {
//   s->pc = pc;
//   s->snpc = pc;//static next PC
//   isa_exec_once(s);
//   cpu.pc = s->dnpc;//dynamic next PC
// #ifdef CONFIG_ITRACE
//   char *p = s->logbuf;
//   p += snprintf(p, sizeof(s->logbuf), FMT_WORD ":", s->pc);
//   int ilen = s->snpc - s->pc;
//   int i;
//   uint8_t *inst = (uint8_t *)&s->isa.inst.val;
//   for (i = ilen - 1; i >= 0; i --) {
//     p += snprintf(p, 4, " %02x", inst[i]);
//   }
//   int ilen_max = MUXDEF(CONFIG_ISA_x86, 8, 4);
//   int space_len = ilen_max - ilen;
//   if (space_len < 0) space_len = 0;
//   space_len = space_len * 3 + 1;
//   memset(p, ' ', space_len);
//   p += space_len;

// #ifndef CONFIG_ISA_loongarch32r
//   void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
//   disassemble(p, s->logbuf + sizeof(s->logbuf) - p,
//       MUXDEF(CONFIG_ISA_x86, s->snpc, s->pc), (uint8_t *)&s->isa.inst.val, ilen);
// #else
//   p[0] = '\0'; // the upstream llvm does not support loongarch32r
// #endif
// #endif
// }
extern VTop dut;
static uint32_t sim_time = 0 ;
static void exec_once(void){
  sim_time++;
  dut.clock ^= 1;
  dut.eval();
  // cpu.gpr[10] = dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_10;
  // cpu.pc = dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcReg;
  m_trace -> dump(sim_time);
  sim_time++;
  dut.clock ^= 1;
  dut.eval();
  m_trace -> dump(sim_time);
}

static void execute(uint64_t n) {
  for (;n > 0; n --) {
    exec_once();
    g_nr_guest_inst ++;
    trace_and_difftest( cpu.pc);
    if (npc_state.state != NPC_RUNNING) break;
    // IFDEF(CONFIG_DEVICE, device_update());
  }
}

static void statistic() {
  IFNDEF(CONFIG_TARGET_AM, setlocale(LC_NUMERIC, ""));
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
  Log("host time spent = " NUMBERIC_FMT " us", g_timer);
  Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);
  if (g_timer > 0) Log("simulation frequency = " NUMBERIC_FMT " inst/s", g_nr_guest_inst * 1000000 / g_timer);
  else Log("Finish running in less than 1 us and can not calculate the simulation frequency");
}

void assert_fail_msg() {
#ifdef CONFIG_ITRACE
  void display_iring(void);//declaration
  display_iring();/*MODIFIED*/
#endif

  statistic();
}

extern "C" void dpic_ebreak(void){
  npc_state.state = NPC_END;
  npc_state.halt_pc = cpu.pc;
} 

void cpu_reset(int n){
  dut.trace(m_trace,5);
  m_trace -> open("waveform.vcd");
  dut.reset = 1;
  while(n--) exec_once();
}

/* Simulate how the CPU works. */
void cpu_exec(uint64_t n) {
  g_print_step = (n < MAX_INST_TO_PRINT);
  switch (npc_state.state) {
    case NPC_END: case NPC_ABORT:
      printf("Program execution has ended. To restart the program, exit NPC and run again.\n");
      return;
    default: npc_state.state = NPC_RUNNING;
  }

  uint64_t timer_start = get_time();

  execute(n);

  uint64_t timer_end = get_time();
  g_timer += timer_end - timer_start;

  switch (npc_state.state) {
    case NPC_RUNNING: npc_state.state = NPC_STOP; break;

    case NPC_END: case NPC_ABORT:
      Log("npc: %s at pc = " FMT_WORD,
          (npc_state.state == NPC_ABORT ? ANSI_FMT("ABORT", ANSI_FG_RED) :
           (npc_state.halt_ret == 0 ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN) :
            ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
          npc_state.halt_pc);
      // fall through
    case NPC_QUIT: statistic();
  }
}
