#include <cpu/cpu.h>
#include <cpu/difftest.h>
#include <isa-def.h>
#include <locale.h>
#include <common.h>
#include <watchpoint.h>
#include <nvboard.h>
#include <utils.h>
/* The assembly code of instructions executed is only output to the screen
 * when the number of instructions executed is less than this value.
 * This is useful when you use the `si' command.
 * You can modify this value as you want.
 */
#define MAX_INST_TO_PRINT 10
 
void nvboard_bind_all_pins(VysyxSoCFull* top);

VerilatedFstC * m_trace = new VerilatedFstC;
CPU_state cpu = {};
static uint32_t prev_pc = 0;
#define PC dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg
uint64_t g_nr_guest_inst = 0;
uint64_t g_nr_guest_cycle = 0;

extern uint64_t g_nr_alu_inst;
extern uint64_t g_nr_load_store_inst;
extern uint64_t g_nr_csr_inst;
extern uint64_t g_nr_branch_inst;
extern uint64_t g_nr_jump_inst; 

extern uint64_t g_nr_ifu_latency_cycle;
extern uint64_t g_nr_lsu_latency_cycle;

extern uint64_t g_nr_icache_access;
extern uint64_t g_nr_icache_hit;

static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;

// void device_update();

static void trace_and_difftest(vaddr_t pc) {
  IFDEF(CONFIG_DIFFTEST, difftest_step(pc)); 
  IFDEF(CONFIG_WATCHPOINT, wp_difftest()); 
}

extern VysyxSoCFull dut;
static uint32_t sim_time = 0;

static void exec_once(void){
  sim_time++;
  dut.clock = 0; dut.eval();
  IFDEF(WAVEON, m_trace -> dump(sim_time));

  sim_time++;
  dut.clock = 1; dut.eval();
  IFDEF(WAVEON, m_trace -> dump(sim_time));
}

static void execute(uint64_t n) {
  for (;n > 0; n--) {

    IFDEF(NVBOARD, nvboard_update());
    exec_once();

    g_nr_guest_cycle ++;

    if(dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__wbu__DOT__difftestCheckpoint){ g_nr_guest_inst ++; }
    
#ifdef DIFFTEST
    if(dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__wbu__DOT__difftestCheckpoint){
      printf("-------------------------\n");
      printf("Checkpoint: pc=0x%8x\n", dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__wbu__DOT__difftestPC);
      trace_and_difftest(dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);
      printf("-------------------------\n");
    }
#endif

    if (npc_state.state != NPC_RUNNING) break;
  }
}

static void statistic() {
  IFNDEF(CONFIG_TARGET_AM, setlocale(LC_NUMERIC, ""));
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
  Log("host time spent = " NUMBERIC_FMT " us", g_timer);

  Log("total guest cycles = " NUMBERIC_FMT, g_nr_guest_cycle);
  Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);

  Log("CPI = %.3lf", g_nr_guest_cycle*1.0/g_nr_guest_inst);
  Log("IPC = %.3lf", g_nr_guest_inst*1.0/g_nr_guest_cycle);

  Log("total Calculation instructions " NUMBERIC_FMT " (%.3lf%%)", g_nr_alu_inst, g_nr_alu_inst * 100.0 / g_nr_guest_inst);
  Log("total Load/Store instructions " NUMBERIC_FMT " (%.3lf%%)", g_nr_load_store_inst, g_nr_load_store_inst * 100.0 / g_nr_guest_inst);
  Log("total CSR instructions " NUMBERIC_FMT " (%.3lf%%)", g_nr_csr_inst, g_nr_csr_inst * 100.0 / g_nr_guest_inst);
  Log("total Branch instructions " NUMBERIC_FMT " (%.3lf%%)", g_nr_branch_inst, g_nr_branch_inst * 100.0 / g_nr_guest_inst);
  Log("total Jump instructions " NUMBERIC_FMT " (%.3lf%%)", g_nr_jump_inst, g_nr_jump_inst * 100.0 / g_nr_guest_inst);

  Log("IFU average memory access latency %.3lf cycles", g_nr_ifu_latency_cycle * 1.0 / g_nr_guest_inst);
  Log("LSU average memory assess latency %.3lf cycles", g_nr_lsu_latency_cycle * 1.0  / g_nr_guest_inst);

  Log("ICache hit rate %.3lf%%(" NUMBERIC_FMT "/" NUMBERIC_FMT ")", g_nr_icache_hit * 100.0 / g_nr_icache_access, g_nr_icache_hit, g_nr_icache_access);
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

extern "C" void dpic_ebreak(void) {
  npc_state.state = NPC_END;
  npc_state.halt_pc = dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg;
}

/* Reset npc. */
void this_cpu_reset(int n) {
  dut.reset = 1;
  while(n-- > 0) exec_once(); 
  dut.reset = 0;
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
