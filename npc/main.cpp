#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <stdint.h>

#include <verilated.h>
#include <verilated_dpi.h>
#include <verilated_fst_c.h>

#include <VysyxSoCFull.h>
#include <VysyxSoCFull___024root.h>

#define MAX_SIM_TIME 300
vluint64_t sim_time = 0;

VysyxSoCFull * dut = NULL;
VerilatedFstC * m_trace = NULL;


int main(int argc, char* argv[], char** env){
    srand(time(NULL));
    Verilated::commandArgs(argc, argv);
    dut = new VysyxSoCFull;
    m_trace = new VerilatedFstC;
    //load_Inst(argv[1]);
    Verilated::traceEverOn(true);
    dut -> trace(m_trace, 5);
    m_trace -> open("waveform.fst");
    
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
 
    while(sim_time < MAX_SIM_TIME && !dut -> io_halt){
        // top->inst = 0x  ;
        dut->clock ^= 1 ;
        dut->eval();
        m_trace -> dump(sim_time); 
        sim_time++;
        dut->clock ^= 1 ;
        dut->eval();
        m_trace -> dump(sim_time);
        sim_time++;
    }

    m_trace->close();
    delete dut;
    delete m_trace;
    return 0;
}