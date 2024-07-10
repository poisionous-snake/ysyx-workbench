#include <common.h>

void init_monitor(int, char *[]);
void enginee_start();
int is_exit_status_bad();

int main(int argc, char *argv[]){
    /* Initialize the monitor. */
    init_monitor(argc, argv);
    /* Start enginee. */
    enginee_start();

}