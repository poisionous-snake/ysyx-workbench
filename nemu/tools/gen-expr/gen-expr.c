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

static int choose(int n){
  return rand()%n;
}//generate random number

// this should be enough
static char buf[65536] = {};
static char code_buf[65536 + 256] = {}; // a little larger than `buf`
static char *code_format =
"#include <stdio.h>\n"
"int main() { "
"  unsigned result = %s; "
"  printf(\"%%u\", result); "
"  return 0; "
"}";

static char * start = NULL;
static char * end = buf + (sizeof(buf)/sizeof(buf[0]));

static void gen_space(){
  int size = choose(4);
  if(start < end){
    int step = snprintf(start,end-start,"%*s",size,"");
    if(step>0){
      start += step;
    }
  }
} 

static void gen_num(void){
  int num = choose(INT8_MAX);
  if(start < end){
    int step = snprintf(start,end-start,"%d",num);
    if(step>0){
      start += step;
    }
  }
  gen_space();
}
static void gen(char c){
  int step = snprintf(start,end-start,"%c",c);
  if(start < end){
    if(step>0){
      start += step;
    }
  }
}

static char ops[] = {'+','-','*','/'};
static void gen_rand_op(void){
  int i = choose(sizeof(ops));
  char op = ops[i];
  gen(op);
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
    start = buf;

    gen_rand_expr();

    sprintf(code_buf, code_format, buf);

    FILE *fp = fopen("/tmp/.code.c", "w");
    assert(fp != NULL);
    fputs(code_buf, fp);
    fclose(fp);

    int ret = system("gcc /tmp/.code.c -Wall -Werror -o /tmp/.expr");
    if (ret != 0) continue;

    fp = popen("/tmp/.expr", "r");
    assert(fp != NULL);

    uint32_t result;
    int _ = fscanf(fp, "%u", &result);
    _ = _;
    pclose(fp);

    printf("%u %s\n", result, buf);
  }
  return 0;
}