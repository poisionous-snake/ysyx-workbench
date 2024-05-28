#include <readline/readline.h>
#include <readline/history.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <verilated.h>
#include <verilated_dpi.h>
#include <verilated_vcd_c.h>
#include <VTop.h>
#include <VTop___024root.h>
#include "sdb.h"
#include "../step.h"

extern VTop * dut ;

typedef  uint32_t word_t;
typedef uint32_t paddr_t;

/* We use the `readline' library to provide more flexibility to read from stdin. */
static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(npc) ");

  //if (line_read && *line_read) {
    //add_history(line_read);
 // }

  return line_read;
}

static int cmd_help(char *args);

static int cmd_c(char * )
{
    //step()
    printf("Not implemented!");
    return 0;
}

static int cmd_si(char *args)
{
    int N = 1;
    /* extract the first argument */
    char *arg = strtok(NULL, " ");
    char *arg2 = strtok(NULL," ");    //find more argument
    if(arg2!=NULL){
		printf("Too much args \n");  
    }else if(arg==NULL){
        step(N);
    }else{
        sscanf(arg,"%d",&N);
        if(N<0||N>9){
        printf("please enter number from 1~9. default:1\n");
        return 0;
    }
    step(N);
    }
    return 0;
}

static int cmd_info(char *args){
    char *arg = strtok(NULL, " ");
    char *arg2 = strtok(NULL," ");    //find more argument
    if(arg2!=NULL){
        printf("Too much args \n");
    }
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_0);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_1);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_2);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_3);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_4);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_5);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_6);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_7);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_8);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_9);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_10);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_11);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_12);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_13);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_14);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_15);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_16);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_17);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_18);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_19);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_20);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_21);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_22);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_23);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_24);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_25);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_26);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_27);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_28);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_29);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_30);
    printf("  :%08x\n", dut->rootp->Top__DOT__RegFile__DOT__regOfVec_31);
    //reg_display();
    return 0;
}

static int cmd_x(char *args){
	char * N = strtok(args," ");
    char * start = strtok(NULL," ");
	int len = 0;
	paddr_t addr = 0;
	sscanf(N,"%d",&len);
	sscanf(start,"%x",&addr);
	//for(int i = 0;i < len;i++){
		//printf("0x%08x\n",paddr_read(addr,4));
		//addr += 4;
	//}
	return 0;
}

static struct {
    const char *name;
    const char *description;
    int (*handler) (char *);
} cmd_table [] = {
    { "help", "Display information about all supported commands", cmd_help },
    { "c", "Continue the execution of the program", cmd_c },
    //{ "q", "Exit NEMU", cmd_q },
    { "si", "     ",cmd_si},
    { "reg_info", "    ",cmd_info},
    { "x", "       ",cmd_x},
    //{ "p", "Experssion",cmd_p},
    //{ "d", "Delete watchpoint",cmd_d},
    //{ "w", "Create watchpoint",cmd_w},
    /* TODO: Add more commands */
};
#define ARRLEN(A) sizeof(A)/sizeof(A[0])
#define NR_CMD ARRLEN(cmd_table)

static int cmd_help(char *args) {
    /* extract the first argument */
    char *arg = strtok(NULL, " ");
    int i;

    if (arg == NULL) {
      /* no argument given */
      for (i = 0; i < NR_CMD; i ++) {
        printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
      }
    }
    else {
      for (i = 0; i < NR_CMD; i ++) {
        if (strcmp(arg, cmd_table[i].name) == 0) {
          printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
          return 0;
        }
      }
      printf("Unknown command '%s'\n", arg);
    }
    return 0;
}

void sdb_mainloop() {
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

