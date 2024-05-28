#include "step.h"
#include <verilated.h>
#include <verilated_dpi.h>
#include <verilated_vcd_c.h>
#include <VTop.h>
#include <VTop___024root.h>
//#include "utlis/trace.h"

extern vluint64_t sim_time;
extern VTop * dut;
extern VerilatedVcdC * m_trace;

void step(int n){
    for( ;n>0;n--){
        dut->clock ^= 1;
        dut->eval();
        m_trace->dump(sim_time);
        sim_time ++; 

        dut->clock ^= 1;
        dut->eval();
        m_trace->dump(sim_time);
        sim_time ++;

        //trace_and_difftest();
    }
}