#include<stdio.h>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <VPC.h>

#define MAX_SIM_TIME 300
vluint64_t sim_time = 0;

void cpu_init(){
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
}

void exec_once(VerilatedVcdC * m_trace){

}
int main(int argc, char** argv, char** env){
    srand(time(NULL));
    Verilated::commandArgs(argc, argv);
    VPC *dut = new VPC;

    Verilated::traceEverOn(true);
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut -> trace(m_trace, 5);
    m_trace -> open("waveform.vcd");

    top -> clock = 0;
    top -> rst = 1;
    top -> eval();
    m_trace -> dump(main_time);
    sim_time ++;
    top -> rst = 1;
    top -> clk = 1;
    top -> eval();
    m_trace -> dump(sim_time);
    sim_time ++;
    top -> rst_n = 0;

    while(sim_time < MAX_SIM_TIME && sim_time >= 1){
        if(sim_time )
        dut->clock ^= 1;
        dut->eval();
        m_trace->dump(sim_time);
        sim_time++;
    }

    m_trace->close();
    delete dut;
    return 0;
}