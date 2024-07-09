#include "step.h"
#include <verilated.h>
#include <verilated_dpi.h>
#include <verilated_vcd_c.h>
#include <VTop.h>
#include <VTop___024root.h>
#include <stdint.h>

//#include "utlis/trace.h"

extern vluint64_t sim_time;
extern VTop * dut;
extern VerilatedVcdC * m_trace;

#define REG0  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_1 
#define REG1  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_2
#define REG2  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_3
#define REG3  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_4
#define REG4  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_5
#define REG5  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_6
#define REG6  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_7
#define REG7  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_8
#define REG8  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_9
#define REG9  dut->rootp->Top__DOT__RegFile__DOT__regOfVec_10
#define REG10 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_11
#define REG11 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_12
#define REG12 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_13
#define REG13 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_12
#define REG14 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_13
#define REG15 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_14
#define REG16 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_15
#define REG17 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_16
#define REG18 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_17
#define REG19 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_18
#define REG20 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_19
#define REG21 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_20
#define REG22 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_21
#define REG22 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_22
#define REG23 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_23
#define REG24 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_24
#define REG25 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_25
#define REG26 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_26
#define REG27 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_27
#define REG28 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_28
#define REG29 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_29
#define REG30 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_30
#define REG31 dut->rootp->Top__DOT__RegFile__DOT__regOfVec_31

void difftest_checkregs(){
    
    return ;
}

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
    }
    return ;
}


// void cpu_exec(int n){
//     for( ;n>0; n--){
//         step(1);
//         difftest_step(1);

//         difftest_checkregs();
//     }
//     return ;
// }