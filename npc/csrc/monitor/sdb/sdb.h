#ifndef __SDB_H__
#define __SDB_H__

#include <common.h>

word_t expr(char *e, bool *success);
void create_watchpoint(char* args);
void delete_watchpoint(int no);
void sdb_watchpoint_display(void);
word_t paddr_read(paddr_t addr, int len);
#endif