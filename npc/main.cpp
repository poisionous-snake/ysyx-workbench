#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<stdint.h>

#include <verilated.h>
#include<verilated_dpi.h>
#include <verilated_vcd_c.h>
#include <VInstMem.h>

#include<readline/readline.h>
#include<readline/history.h>
#define MAX_SIM_TIME 300
vluint64_t sim_time = 0;

uint32_t pmem_read(uint32_t){

}
void cpu_init(){
    /*
    top -> clock = 0;
    top -> rst = 0;
    top -> eval();
    m_trace -> dump(main_time);
    sim_time ++;
    top -> rst = 1;
    top -> clk = 0;
    top -> eval();
    m_trace -> dump(sim_time);
    sim_time ++;
    top -> rst_n = 1;
    */
}

int main(int argc, char** argv, char** env){
    srand(time(NULL));
    Verilated::commandArgs(argc, argv);
    VInstMem *dut = new VInstMem;

    Verilated::traceEverOn(true);
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut -> trace(m_trace, 5);
    m_trace -> open("waveform.vcd");
    
    /*cpu_init*/
    dut -> clock = 0;
    dut -> reset = 1;
    dut -> eval();
    m_trace -> dump(sim_time);
    sim_time ++;
    dut -> reset = 1;
    dut -> clock = 1;
    dut -> eval();
    m_trace -> dump(sim_time);
    sim_time ++;
    dut -> reset = 0;
    //dut -> io_Inst = 0b00000000000000001000000110110011;
    /*mem init*/
    //addr_t img_size = 0 ;

    /*cpu_exec*/
    

    while( sim_time < MAX_SIM_TIME && sim_time >= 1){
        dut->clock ^= 1;
        dut->eval();
        m_trace->dump(sim_time);
        sim_time++;
    }

    m_trace->close();
    delete dut;
    return 0;
}