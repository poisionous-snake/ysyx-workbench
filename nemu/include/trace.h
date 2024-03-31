#ifndef TRACE_H
#define TRACE_H
#include<common.h>
#define MAX_IRINGBUF 32

typedef struct ItrceNode{
    word_t pc;
    uint32_t inst;
    struct ItraceNode * next;
}iNode;

static iNode * cur __attribute__((unused));

void init_ibuf(void);
void display_pread(paddr_t addr, int len);
void display_pwrite(paddr_t addr, int len, word_t data);

#endif