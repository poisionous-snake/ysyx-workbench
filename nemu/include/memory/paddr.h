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

#ifndef __MEMORY_PADDR_H__
#define __MEMORY_PADDR_H__

#include <common.h>

#define PMEM_LEFT  ((paddr_t)CONFIG_MBASE)
#define PMEM_RIGHT ((paddr_t)CONFIG_MBASE + CONFIG_MSIZE - 1)
#define RESET_VECTOR (PMEM_LEFT + CONFIG_PC_RESET_OFFSET)
#define in_mem(addr, base, size) ((addr) >= (base)) && ((addr) <= (base + size) - 0x1)
/* Prepared for ysyxSoC */
#define CONFIG_MROM_BASE 0x20000000
#define CONFIG_SRAM_BASE 0x0f000000
#define CONFIG_FLASH_BASE 0x30000000
#define CONFIG_PSRAM_BASE 0x80000000
#define CONFIG_SDRAM_BASE 0xa0000000

#define CONFIG_MROM_SIZE 0x2000
#define CONFIG_SRAM_SIZE 0x1000000       // 8k
#define CONFIG_FLASH_SIZE 0x10000000    //16M
#define CONFIG_PSRAM_SIZE 0x4000000     //4M
#define CONFIG_SDRAM_SIZE 0x20000000    // 32M//TODO
/* convert the guest physical address in the guest program to host virtual address in NEMU */
uint8_t* guest_to_host(paddr_t paddr);
/* convert the host virtual address in NEMU to guest physical address in the guest program */
paddr_t host_to_guest(uint8_t *haddr);

static inline bool in_pmem(paddr_t addr) {
//   if (in_mem(addr, CONFIG_MROM_BASE, CONFIG_MROM_SIZE)){
//     return true;
//   }else if (in_mem(addr, CONFIG_SRAM_BASE, CONFIG_SRAM_SIZE)){
//     return true;
//   }else if (in_mem(addr, CONFIG_FLASH_BASE, CONFIG_FLASH_SIZE)){
//     return true;
//   }else if (in_mem(addr, CONFIG_PSRAM_BASE, CONFIG_PSRAM_SIZE)){
//     return true;
//   }else if (in_mem(addr, CONFIG_SDRAM_BASE, CONFIG_SDRAM_SIZE)){
//     return true;
//   }
//  return false;//TODO
  return addr - CONFIG_MBASE < CONFIG_MSIZE;
}

word_t paddr_read(paddr_t addr, int len);
void paddr_write(paddr_t addr, int len, word_t data);

#endif
