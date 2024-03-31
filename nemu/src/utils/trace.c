#include<trace.h>
#include <cpu/cpu.h>
#include <cpu/ifetch.h>
#include <cpu/decode.h>
static iNode ibuf[MAX_IRINGBUF]= {};

void init_ibuf(void) {
    cur = (iNode *)&ibuf[0];
    for (int i = 0; i < MAX_IRINGBUF; i ++) {
        ibuf[i].next = (struct ItraceNode *)(i == MAX_IRINGBUF - 1? &ibuf[0] : &ibuf[i + 1]);
    }
} 

void inst_record(Decode * s){
    cur -> pc = s->pc ;
    cur -> inst = s->isa.inst.val ;
    cur = (iNode *)cur -> next;
}

void display_iring(void){
    cur = (iNode *)cur -> next ;
    for(int i = 0 ;i < MAX_IRINGBUF;i++){
        cur = (iNode *)cur -> next;
        void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
        printf("[itrace]%8x:%08x\n",cur -> pc,cur -> inst);
    }
}
