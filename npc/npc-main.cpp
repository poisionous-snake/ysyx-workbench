#include <common.h>
#include <nvboard.h>
void nvboard_bind_all_pins(VysyxSoCFull* top);
void init_monitor(int, char *[]);
// void engine_start();
void sdb_mainloop();
int is_exit_status_bad();
void display_iring();
void this_cpu_reset(int);
VysyxSoCFull dut;
int main(int argc, char *argv[]){
    /* Initialize verilator. */
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    dut.trace(m_trace,5);

    m_trace -> open("waveform.fst");
   // this_cpu_reset(50);
    nvboard_bind_all_pins(&dut);
    nvboard_init();
this_cpu_reset(50);
    /* Initialize the monitor. */
    init_monitor(argc, argv);
    
    /* Start engine. */
    sdb_mainloop();

    IFDEF(CONFIG_ITARCE, display_iring());

    m_trace->close();

    //nvboard_quit();

    return is_exit_status_bad();
}