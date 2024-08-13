#include <common.h>
extern "C" void flash_read(int32_t addr, int32_t *data) { return; }
extern "C" void mrom_read(int32_t addr, int32_t *data) { *data = 0x00100073; return; }