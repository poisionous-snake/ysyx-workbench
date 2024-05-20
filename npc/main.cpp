#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <stdint.h>

#include <verilated.h>
#include <verilated_dpi.h>
#include <verilated_vcd_c.h>
#include <VTop.h>
#include <VTop___024root.h>

#include <readline/readline.h>
#include <readline/history.h>

#define MAX_SIM_TIME 300
vluint64_t sim_time = 0;

static VTop * dut = NULL;
static VerilatedVcdC *m_trace = NULL;

void load_prog(const char * bin){
    FILE * fp = fopen(bin, "r");
    fread(&dut->rootp->Top__DOT__InstMem_ext__DOT__Memory, 1, 1024, fp);
    fclose(fp);
}

void step(int n){
    for(;n>0;--n){
        dut->clock ^= 1;
        dut -> eval();
        m_trace -> dump(sim_time);
        sim_time ++; printf("+\n");

        dut->clock ^= 1;
        dut -> eval();
        m_trace -> dump(sim_time);
        sim_time ++;
    }
}

int main(int argc, char** argv, char** env){
    srand(time(NULL));
    Verilated::commandArgs(argc, argv);
    dut = new VTop;
    m_trace = new VerilatedVcdC;
    load_prog(argv[1]);
    Verilated::traceEverOn(true);
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut -> trace(m_trace, 5);
    m_trace -> open("waveform.vcd");
    
    /*cpu_init*/
    dut->clock = 0 ;
    dut->reset = 1 ;
    dut->eval();
    m_trace -> dump(sim_time);
    sim_time ++;

    dut -> clock = 1;
    dut -> reset = 1;
    dut -> eval();
    m_trace -> dump(sim_time);
    sim_time ++;
    dut -> reset = 0;

    while( !dut -> io_halt && sim_time <= MAX_SIM_TIME){
        /*
        dut->clock ^= 1;
        dut -> eval();
        m_trace -> dump(sim_time);
        sim_time ++;
        */
       step(1);
    }

    m_trace->close();
    delete dut;
    return 0;
}