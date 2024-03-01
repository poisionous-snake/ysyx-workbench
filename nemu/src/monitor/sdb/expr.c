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

#include <isa.h>

word_t vaddr_read(vaddr_t addr, int len);

/* We use the POSIX regex functions to process regular expressions.
 * Type 'man regex' for more information about POSIX regex functions.
 */
#include <regex.h>

uint32_t eval(int p, int q);
bool check_parentheses(int p, int q);

enum {
  TK_NOTYPE = 256,
	NUM = 1,
	REGISTER,
  HEX,
  AND,
  OR,
  TK_EQ,
  NOT_EQ,
  DEREF,
  TK_NEG,
  /* TODO: Add more token types */
};

static struct rule {
  const char *regex;
  int token_type;
} rules[] = {

  /* TODO: Add more rules.
   * Pay attention to the precedence level of different rules.
   */

  {" +", TK_NOTYPE},    // spaces
  {"\\+", '+'},        	// plus
	{"\\-", '-'},       	// sub
  {"\\*", '*'},         // mul
	{"\\/", '/'},         // div

	{"\\(",'('},          // left
	{"\\)",')'},          // right

  {"\\!\\=",NOT_EQ},
  {"\\&\\&",AND},   
  {"\\|\\|",OR}, 
  {"\\=\\=", TK_EQ},    // equal	
	
  {"\\$[a-zA-Z]*[0-9]*",REGISTER},
  {"0[xX][0-9a-fA-F]+",HEX},	
	{"[0-9]*",NUM},       //WARNING:the order is important

};

#define NR_REGEX ARRLEN(rules)
//ARRLEN() 数组长度

static regex_t re[NR_REGEX] = {};

/* Rules are used for many times.
 * Therefore we compile them only once before any usage.
 */
void init_regex() {
  int i;
  char error_msg[128];
  int ret;

  for (i = 0; i < NR_REGEX; i ++) {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
    if (ret != 0) {
      regerror(ret, &re[i], error_msg, 128);
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
    }
  }
}

typedef struct token {
  int type;
  char str[32];
} Token;

static Token tokens[64] __attribute__((used)) = {};/*RECTIFIED*/
static int nr_token __attribute__((used))  = 0;
//__attribute__ 添加特定的声明来指示编译器执行某些操作

static bool make_token(char *e) {
  int position = 0;
  int i;
  regmatch_t pmatch;

  nr_token = 0;

  while (e[position] != '\0') {
    /* Try all rules one by one. */
    for (i = 0; i < NR_REGEX; i ++) {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0) {
      //regexec(regex_t *compiled,char *string, size_t nmatch, regmatch_t matchptr [], int eflags)
        char *substr_start = e + position;
        int substr_len = pmatch.rm_eo;

        Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
            i, rules[i].regex, position, substr_len, substr_len, substr_start);
        position += substr_len;

        /* TODO: Now a new token is recognized with rules[i]. Add codes
         * to record the token in the array `tokens'. For certain types
         * of tokens, some extra actions should be performed.
         */

        switch (rules[i].token_type) {
					case '+':
						tokens[nr_token ++].type = '+';
						break;
					case '-':
						tokens[nr_token ++].type = '-';
						break;
          case '*':
						tokens[nr_token ++].type = '*';
						break;
				  case '/':
						tokens[nr_token ++].type = '/';
						break;
          case '(':
              tokens[nr_token ++].type = '(';
              break;
          case ')':
              tokens[nr_token ++].type = ')';
              break;
          case NUM:
              tokens[nr_token].type = NUM;
              for(int i = 0;i<32;i++){
                tokens[nr_token].str[i] = 0;
              }
              //clean the area
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case HEX:
              tokens[nr_token].type = HEX;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case REGISTER:
              tokens[nr_token].type = REGISTER;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case NOT_EQ:
              tokens[nr_token].type = NOT_EQ;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case OR:
              tokens[nr_token].type = OR;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case AND:
              tokens[nr_token].type =AND;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          case TK_EQ:
              tokens[nr_token].type = TK_EQ;
              strncpy(tokens[nr_token].str,&e[position - substr_len], substr_len);
              nr_token ++;
              break;
          default: 
              printf("No rule matches.\n");
        }
        break;
      }
    }

    if (i == NR_REGEX) {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }

  return true;
}

word_t expr(char *e, bool *success){
  if (!make_token(e)) {
    *success = false;
    return 0;
  }else{
    *success = true;
  }
  for (int i = 0; i < nr_token; i ++) {
    if (tokens[i].type == '*' && tokens[i + 1].type == HEX ) {
      tokens[i].type = DEREF;
      printf("Deref sign found.\n");
    }else if (tokens[i].type == '-' && (i == 0 || (tokens[i - 1].type != NUM && tokens[i - 1].type != ')'))) {
      tokens[i].type = TK_NEG;
      printf("Negetive sign found.\n");
    }
  }
  /* TODO: Insert codes to evaluate the expression. */
  printf("Total %d tokens.\n",nr_token);
  //if(nr_token==0) return 0;
  printf("The result is %u(unsigned) OR %d(signed).\n",eval(0,nr_token-1),eval(0,nr_token-1));
  return eval(0,nr_token-1);
}

bool check_parentheses(const int p,const int q){
  if(tokens[p].type == '(' && tokens[q].type == ')'){
    int top = 0;
    for(int i = p; i < q ; i++){
      if(tokens[i].type == '('){
        top++;
      }else if(tokens[i].type == ')'){
        top--;
      }
      if(top == 0){
        return false;
      }
    }
    if(top == 1){
      return true;
    }else{
      return false;
    }
  }else{
    return false;
  }
}  

word_t paddr_read(paddr_t addr, int len);
uint32_t eval(const int p,const int q){
  if (p > q) {
    printf("p>q:p = %d, q = %d\n",p,q);
    assert(0);
    /* Bad expression */
  }else if (p == q) {
    if(tokens[p].type==NUM){
      //char *ptr;
      return (unsigned int)atoi(tokens[q].str);
    }else if(tokens[p].type==HEX){
      char *ptr;
      return strtoul(tokens[p].str,&ptr,16);
    }else if(tokens[p].type == REGISTER){
      const char *regs[] = {
        "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
        "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
        "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
        "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
      };
      int i;
      for(i = 0;i<32;i++){
        if(strcmp(tokens[p].str+1,regs[i])==0){
          break;
        }
      }
      printf("Register %s\n",regs[i]);
      return cpu.gpr[i];
    }else{
      assert(0);
    }
  }else if (check_parentheses(p, q)) {
    /* The expression is surrounded by a matched pair of parentheses.
     * If that is the case, just throw away the parentheses.
     */
    //printf("parentheses:p = %d,q =  %d\n",p,q);
    return eval(p + 1, q - 1);
  }else {
    int op = -1;
    int level = 0;//precedence level
    for(int i = p;i <= q;i++){
      
      if(tokens[i].type == '('){
        int par = 0;
        par++;
        while(par != 0){
           i++;
           if(tokens[i].type == ')'){
            par--;
           }else if(tokens[i].type == '('){
            par++;
           }
        }
        
      }//rule out those in ()
      //LOW precedence to HIGH precedence
      if(tokens[i].type == AND || tokens[i].type == OR){
        level = 5;
        //printf("op = %d\n",i);
        op = i;
      }
      if(level<5 && (tokens[i].type == TK_EQ || tokens[i].type == NOT_EQ)){
        level = 4;
        //printf("op = %d\n",i);
        op = i;
      }
      if(level<4 && (tokens[i].type == '+'||tokens[i].type == '-')){
        level = 3;
        //printf("op = %d\n",i);
        op = i;
      }
      if(level<3 && (tokens[i].type == '*'||tokens[i].type == '/')){
        level = 2;
        //printf("op = %d\n",i);
        op = i;
      }
      if(level<2 && (tokens[i].type == TK_NEG||tokens[i].type == DEREF||tokens[i].type == REGISTER)){
        op = i;
        //printf("op = %d\n",i);
      }
    }

    if(tokens[op].type == TK_NEG ){
      return eval(op+1,q)*(-1);
    }

    if(tokens[op].type == DEREF){
      vaddr_t addr;
      addr=eval(p+1,q);
      return vaddr_read(addr,4);
    }

    word_t val1 , val2;
    val1 = eval(p, op - 1);
    val2 = eval(op + 1, q);
    //printf("p=%d,q=%d,op=%d\n",p,q,op);
    switch (tokens[op].type) {
      case '+': return val1 + val2; 
      case '-': return val1 - val2;
      case '*': return val1 * val2;
      case '/': if(!val2){
                  printf("Division can't be zero.\n");
                  return 0;
                }else{
                  return val1 / val2;
                }
      case OR: return val1 || val2;
      case AND: return val1 && val2;
      case TK_EQ: return val1 == val2; 
      case NOT_EQ: return val1 != val2;
      default: assert(0);
    }
  }
}
