#include<trace.h>
#include <cpu/cpu.h>
#include <cpu/ifetch.h>
#include <cpu/decode.h>
static iNode ibuf[MAX_IRINGBUF]= {};

void init_ibuf() {
  for (int i = 0; i < MAX_IRINGBUF; i ++) {
    printf("AAA\n");
    ibuf[i].next = (struct ItraceNode *)(i == MAX_IRINGBUF - 1? &ibuf[0] : &ibuf[i + 1]);
    printf("%d\n",i);
  }
} 

void inst_record(Decode * s){
    cur -> pc = s->pc ;
    cur -> inst = s->isa.inst.val ;
}

void display_iring(void){
    cur = (iNode *)cur -> next ;
    for(int i = 0 ;i<MAX_IRINGBUF;i++){
        cur = (iNode *)cur -> next ;
        printf("Inst:"); 
    }
}
