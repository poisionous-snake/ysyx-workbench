// #include <verilated.h>
// #include <verilated_vcd_c.h>
// #include <svdpi.h>
// #include <verilated_fst_c.h>

// #include <VTop.h>
// #include <VTop__Dpi.h>

#include <common.h>

void init_monitor(int, char *[]);
// void engine_start();
void sdb_mainloop();
int is_exit_status_bad();
void display_iring();

VTop dut;
int main(int argc, char *argv[]){
    /* Initialize verilator. */
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    /* Initialize the monitor. */
    init_monitor(argc, argv);
    
    printf("###############\n");
    /* Start engine. */
    sdb_mainloop();

    IFDEF(CONFIG_ITARCE, display_iring());

    m_trace->close();
    
    return is_exit_status_bad();
}