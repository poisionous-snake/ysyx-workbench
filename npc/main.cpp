#include<stdio.h>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <VPC.h>

#define MAX_SIM_TIME 300
vluint64_t sim_time = 0;

int main(int argc, char** argv, char** env){
    srand(time(NULL));
    //Verilated::commandArgs(argc, argv);
    VPC *dut = new VPC;

    Verilated::traceEverOn(true);
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut -> trace(m_trace, 0);
    m_trace -> open("waveform.vcd");
    dut -> clock = 0;
    //dut -> reset = 1;
    while(sim_time < MAX_SIM_TIME){
        dut -> reset = 0 ;
        if(sim_time == 0 || sim_time == 1){ 
            dut -> reset = 0;
        }else if(sim_time == 2){
           dut -> reset = 1;
        }else{
            dut -> reset = 0 ;
        }
        if(sim_time % 2 == 1){
            dut->clock ^= 1;
        }
        dut->eval();
        if(dut->clock == 1){
            //dut -> io_op_code = rand() % 2;
            //dut -> io_data1 = rand() % 44;
            //dut -> io_data2 = rand() % 11;
        }
        m_trace->dump(sim_time);
        sim_time++;
    }

    m_trace->close();
    delete dut;
    return 0;
}