// #include <verilated.h>
// #include <verilated_vcd_c.h>
// #include <svdpi.h>
// #include <verilated_fst_c.h>

// #include <VysyxSoCFull.h>
// #include <VysyxSoCFull__Dpi.h>

#include <common.h>
#include <nvboard.h>
// void nvboard_bind_all_pins(VysyxSoCFull* top);
void init_monitor(int, char *[]);
// void engine_start();
void sdb_mainloop();
int is_exit_status_bad();
void display_iring();

VysyxSoCFull dut;
int main(int argc, char *argv[]){
    /* Initialize verilator. */
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    dut.trace(m_trace,5);

    m_trace -> open("waveform.fst");

    // nvboard_bind_all_pins(&dut);
    // nvboard_init();

    /* Initialize the monitor. */
    init_monitor(argc, argv);
    
    /* Start engine. */
    sdb_mainloop();

    IFDEF(CONFIG_ITARCE, display_iring());

    m_trace->close();

    // nvboard_quit();

    return is_exit_status_bad();
}