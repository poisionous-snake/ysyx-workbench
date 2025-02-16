#include <common.h>
#include <nvboard.h>
void nvboard_bind_all_pins(VysyxSoCFull* top);
void init_monitor(int, char *[]);
void sdb_mainloop();
int is_exit_status_bad();
void display_iring();
void this_cpu_reset(int);
VysyxSoCFull dut;

#ifdef CACHESIM
FILE * trace_fp;
#endif 

int main(int argc, char *argv[]){
    /* Initialize verilator. */
    Verilated::commandArgs(argc, argv);

#ifdef WAVEON
    Verilated::traceEverOn(true);
    dut.trace(m_trace,99);
    m_trace -> open("waveform.fst");
#endif

#ifdef NVBOARD
    nvboard_bind_all_pins(&dut);
    nvboard_init();
#endif

#ifdef CACHESIM 
    trace_fp = fopen("../cachesim/trace.txt", "w");
    assert(trace_fp);
#endif

    this_cpu_reset(50);

    /* Initialize the monitor. */
    init_monitor(argc, argv);
    
    /* Start engine. */
    sdb_mainloop();

    IFDEF(CONFIG_ITARCE, display_iring());

#ifdef WAVEON 
    m_trace->close();
#endif

#ifdef NVBOARD
    nvboard_quit();
#endif

    return is_exit_status_bad();
}