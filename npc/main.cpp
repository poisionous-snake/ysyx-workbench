#include<stdio.h>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <VALU.h>
VGCD * dut = new VALU;
int main(){
    Verilated::traceEverOn(true);
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut -> trace(m_trace, 5);
    m_trace -> open("waveform.vcd");

    printf("Hello CPP\n");
    return 0;
}