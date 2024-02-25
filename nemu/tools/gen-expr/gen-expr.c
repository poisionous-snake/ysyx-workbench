/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>
#include <string.h>

int choose(int n){
  srand((unsigned)time(NULL));
  int ret_val = rand()%n;
  return ret_val;
}//generate random number

// this should be enough
static char buf[65536] = {};
static char code_buf[65536 + 128] = {}; // a little larger than `buf`
static char *code_format =
"#include <stdio.h>\n"
"int main() { "
"  unsigned result = %s; "
"  printf(\"%%u\", result); "
"  return 0; "
"}";

static char * start = NULL;
static char * end = buf + sizeof(buf)/sizeof(buf[0]);

static void gen_space(){
  int size = choose(4);
  if(start < end){
    int step = snprintf(start,end-start,"%*s",size,"");
    if(step){
      start += step;
    }
  }
} 

static void gen_num(void){
  int ret_val = choose(20);
  if(start < end){
    int step = snprintf(start,end-start,"%d",ret_val);
    if(step){
      start += step;
    }
  }
  gen_space();
}

static void gen_rand_op(void){
  srand((unsigned)time(NULL));
  int i = rand()%4;
  char op;
  switch(i){
    case 0: op='+';break;
    case 1: op='-';break;
    case 2: op='*';break;
    default: op='/';break;
  }
  int step = snprintf(start,end-start,"%c",op);
  if(step){
    start += step;
  }
}

static void gen(char c){
  int step = snprintf(start,end-start,"%c",c);
  if(step) start += step;
}

static void gen_rand_expr() {
  switch (choose(3)) {
  case 0: gen_num(); break;
  case 1: gen('('); gen_rand_expr(); gen(')'); break;
  default: gen_rand_expr(); gen_rand_op(); gen_rand_expr(); break;
  }
}

int main(int argc, char *argv[]) {
  int seed = time(0);
  srand(seed);
  int loop = 1;
  if (argc > 1) {
    sscanf(argv[1], "%d", &loop);
  }
  int i;
  for (i = 0; i < loop; i ++) {
    gen_rand_expr();

    sprintf(code_buf, code_format, buf);

    FILE *fp = fopen("/tmp/.code.c", "w");
    assert(fp != NULL);
    fputs(code_buf, fp);
    fclose(fp);

    int ret = system("gcc /tmp/.code.c -o /tmp/.expr");
    if (ret != 0) continue;

    fp = popen("/tmp/.expr", "r");
    assert(fp != NULL);

    int result;
    ret = fscanf(fp, "%d", &result);
    pclose(fp);

    printf("%u %s\n", result, buf);
  }
  return 0;
}
