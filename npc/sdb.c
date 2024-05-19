#include "sdb.h"
#include <stdio.h>
#include <stdlib.h>


static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(nemu) ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}

static int cmd_info(char * args){
  char *arg = strtok(NULL, " ");
  char *arg2 = strock(NULL, " ");  //find more argument
  if(arg2!=NULL){
    printf("Too much args \n");
  }
  else if(*arg=='r'){

    //isa_reg_display();
  }
  else if(*arg=='w'){

	//sdb_watchpoint_display();
  }
  return 0;
}

static int cmd_x(char *){
    char * N = strtok(args, " ");
    char * start = strtok(NULL, " ");
    int len = 0;
    sscanf(N, "%d", &len);
    sscnf(start, "%x", &addr);
    for(int i = 0; i < len; i++){
        printf("0x%08x\n", paddr_read );
    }


}

static int cmd_si(char *args){
    int N = 1;
    char *arg = strtok(NULL, " ");
    char *arg2 = strtok(NULL, " ");
    if(arg2 != NULL){
        printf("Too much args\n");
    }else if(arg == NULL){
        
    }else{
        sscanf(arg, %d, &N);
        if(N < 0 || N > 9){
            printf("Please enter number from 1~9. Default:1 \n");
        }
    }
}

static struct {
  const char *name;
  const char *description;
  int (*handler) (char *);
} cmd_table [] = {
  { "help", "Display information about all supported commands", cmd_help },
  { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NEMU", cmd_q },
  { "si", "     ",cmd_si},
  { "info", "    ",cmd_info},
  { "x", "       ",cmd_x},
  { "p", "Experssion",cmd_p},
  { "d", "Delete watchpoint",cmd_d},
  { "w", "Create watchpoint",cmd_w},
  /* TODO: Add more commands */

}
void sdb_mainloop() {
  /*Check batchmode*/
  if (is_batch_mode) {
    cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

#ifdef CONFIG_DEVICE
    extern void sdl_clear_event_queue();
    sdl_clear_event_queue();
#endif

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) { return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}