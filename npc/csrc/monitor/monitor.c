#include <stdlib.h>
#include <cstddef>
#include "monitor.h"
static char * diff_so_file = NULL;
static int difftest_port = 1234;
static 
void init_monitor(int argc, char *argv[]){
    long img_size = load_img();
    init_difftest(diff_so_file, img_size, difftest_port);

    sdb_mainloop();
}
