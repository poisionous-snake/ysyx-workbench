#include <verilated.h>
#include <verilated_vcd_c.h>
#include <svdpi.h>
#include <verilated_vcd_c.h>

#include <VTop.h>
#include <VTop__Dpi.h>

#include <common.h>

void init_monitor(int, char *[]);
void enginee_start();
int is_exit_status_bad();
void display_iring();

VTop dut;
int main(int argc, char *argv[]){
    /* Initialize the monitor. */
    init_monitor(argc, argv);

    /* Start enginee. */
    enginee_start();

    IFDEF(CONFIG_ITARCE, display_iring());

    return is_exit_status_bad();
}