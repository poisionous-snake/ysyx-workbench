#include <common.h>
#include "svdpi.h"

uint64_t g_nr_alu_inst = 0;
uint64_t g_nr_load_store_inst = 0;
uint64_t g_nr_csr_inst = 0;
uint64_t g_nr_branch_inst = 0;
uint64_t g_nr_jump_inst = 0;

uint64_t g_nr_ifu_latency_cycle = 0;
uint64_t g_nr_lsu_latency_cycle = 0;

uint64_t g_nr_icache_hit = 0;
uint64_t g_nr_icache_access = 0;

#ifdef CACHESIM
extern FILE * trace_fp;
#endif

extern "C" void inst_type_trace(svBit MemR, svBit MemW, svBit calculate, svBit csr, svBit B, svBit J) {
    // 根据生成的控制信号来区分指令类型
    if (MemR | MemW)
        g_nr_load_store_inst++;
    else if (calculate)
        g_nr_alu_inst++;
    else if (csr)
        g_nr_csr_inst++;
    else if (B)
        g_nr_branch_inst++;
    else if (J)
        g_nr_jump_inst++;
}

extern "C" void lsu_latency_trace(void) {
    g_nr_lsu_latency_cycle++;
}

extern "C" void ifu_latency_trace(void) {
    g_nr_ifu_latency_cycle++;
}

extern "C" void icache_trace(svBit access, svBit hit, int addr) {
    if(access) { 
        g_nr_icache_access++;
#ifdef CACHESIM
        fprintf(trace_fp, "0x%x\n", addr);
#endif
    }
    if(hit) g_nr_icache_hit++;
    
}

