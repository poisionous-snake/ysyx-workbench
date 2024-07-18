#ifndef TRACE_H
#define TRACE_H
#include <common.h>
// #include <device/map.h>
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
void trace_func_call(paddr_t pc, paddr_t target, bool is_tail);
void trace_func_ret(paddr_t pc);
void parse_elf(const char * elf_file);
// void trace_dread(paddr_t addr, int len, IOMap *map);
// void trace_dwrite(paddr_t addr, int len, word_t data, IOMap *map);

#endif