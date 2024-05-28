#ifndef TRACE_H
#define TRACE_H
#include <common.h>
#include <device/map.h>
#define MAX_IRINGBUF 32

typedef struct ItrceNode{
    uint32_t pc;
    uint32_t inst;
    struct ItraceNode * next;
}iNode;

static iNode * cur __attribute__((unused));

void init_ibuf(void);
void display_pread(uint32_t addr, int len);
void display_pwrite(uint32_t addr, int len, uint32_t data);
void trace_func_call(uint32_t pc, uint32_t target, bool is_tail);
void trace_func_ret(uint32_t pc);
void trace_dread(uint32_t addr, int len, IOMap *map);
void trace_dwrite(uint32_t addr, int len, uint32_t data, IOMap *map);

#endif