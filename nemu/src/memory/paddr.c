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

#include <memory/host.h>
#include <memory/paddr.h>
#include <device/mmio.h>
#include <isa.h>
#include <trace.h>

#if defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem[CONFIG_MSIZE] = NULL;
#ifndef SOC 
static uint8_t *mrom[CONFIG_MROM_SIZE] = NULL;
static uint8_t *sram[CONFIG_SRAM_SIZE] = NULL;
static uint8_t *flash[CONFIG_FLASH_SIZE] = NULL;
static uint8_t *psram[CONFIG_PSRAM_SIZE] = NULL;
static uint8_t *sdram[CONFIG_SDRAM_SIZE] = NULL;
#endif
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};//TODO
#ifndef SOC
static uint8_t mrom[CONFIG_MROM_SIZE] PG_ALIGN = {};
static uint8_t sram[CONFIG_SRAM_SIZE] PG_ALIGN = {};
static uint8_t flash[CONFIG_FLASH_SIZE] PG_ALIGN = {};
static uint8_t psram[CONFIG_PSRAM_SIZE] PG_ALIGN = {};
static uint8_t sdram[CONFIG_SDRAM_SIZE] PG_ALIGN = {};
#endif
#endif

uint8_t* guest_to_host(paddr_t paddr) {//TODO
#ifndef SOC 
  if (in_mem(paddr, CONFIG_MROM_BASE, CONFIG_MROM_SIZE)){
    return mrom + paddr - CONFIG_MROM_BASE;
  }else if (in_mem(paddr, CONFIG_SRAM_BASE, CONFIG_SRAM_SIZE)){
    return sram + paddr - CONFIG_SRAM_BASE;
  }else if (in_mem(paddr, CONFIG_FLASH_BASE, CONFIG_FLASH_SIZE)){
    return flash + paddr - CONFIG_FLASH_BASE;
  }else if (in_mem(paddr, CONFIG_PSRAM_BASE, CONFIG_PSRAM_SIZE)){
    return psram + paddr - CONFIG_PSRAM_BASE;
  }else if (in_mem(paddr, CONFIG_SDRAM_BASE, CONFIG_SDRAM_SIZE)){
    return sdram + paddr - CONFIG_SDRAM_BASE;
  }
  return pmem + paddr - CONFIG_PSRAM_BASE;
#else
  // panic("Address 0x%08x is out of bound.", paddr);
  return pmem + paddr - CONFIG_MBASE; 
#endif
}

paddr_t host_to_guest(uint8_t *haddr) { //return haddr - pmem + CONFIG_MBASE;
 return haddr - pmem + CONFIG_MBASE;
}

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  // printf("nemu read from %x, data %x\n", addr, ret);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  // if(data != 0){ printf("nemu write to %x, data %x\n", addr, data); }
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  // panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      // addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);  //TODO
}

// void init_mrom() {
// 	Log("mrom area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_MROM_BASE, CONFIG_MROM_BASE + CONFIG_MROM_SIZE);
// }

// void init_sram() {
// 	Log("sram area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_SRAM_BASE, CONFIG_SRAM_BASE + CONFIG_SRAM_SIZE);
// }

// void init_flash(){
//   Log("flash area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_FLASH_BASE, CONFIG_FLASH_SIZE + CONFIG_FLASH_SIZE);
// }

// void init_psram(){
//   Log("psram area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_PSRAM_BASE, CONFIG_PSRAM_SIZE + CONFIG_PSRAM_SIZE);
// }

// void init_sdram(){
//   Log("sdram area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_SDRAM_BASE, CONFIG_SDRAM_SIZE + CONFIG_SDRAM_SIZE);
// }

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
  /* for ysyxSoC */
  // init_mrom();
  // init_sram();
  // init_flash();
  // init_psram();//这里的写法与npc中testbench的写法不一致，为了不给自己埋坑，修改一下为好
  // init_sdram();
}

word_t paddr_read(paddr_t addr, int len) {
  IFDEF(CONFIG_MTRACE,display_pread(addr, len));
  if (likely(in_pmem(addr))) {return pmem_read(addr, len); }
  IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  IFDEF(CONFIG_MTRACE,display_pwrite(addr, len, data));
  if (likely(in_pmem(addr))) {pmem_write(addr, len, data); return; }
  IFDEF(CONFIG_DEVICE, mmio_write(addr, len, data); return);
  out_of_bound(addr);
}
