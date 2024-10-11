#include <memory/host.h>
#include <memory/paddr.h>
#include <device/mmio.h>
#include <isa.h>
#include <trace.h>
#include "VysyxSoCFull.h"
#include "svdpi.h"
#include "VysyxSoCFull.h"

void difftest_skip_ref(void);

#if defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem[CONFIG_MSIZE] = NULL;
static uint8_t *mrom[CONFIG_MROM_SIZE] = NULL;
static uint8_t *sram[CONFIG_SRAM_SIZE] = NULL;
static uint8_t *flash[CONFIG_FLASH_SIZE]  = NULL;
static uint8_t *psram[CONFIG_PSRAM_SIZE] = NULL;
static uint8_t *sdram[CONFIG_SDRAM_SIZE] = NULL;
#else // CONFIG_PMEM_GARRY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
static uint8_t mrom[CONFIG_MROM_SIZE] PG_ALIGN = {};
static uint8_t sram[CONFIG_SRAM_SIZE] PG_ALIGN = {}; 
static uint8_t flash[CONFIG_FLASH_SIZE] PG_ALIGN = {};
static uint8_t psram[CONFIG_PSRAM_SIZE] PG_ALIGN = {};
static uint8_t sdram[CONFIG_SDRAM_SIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { 
  if (in_mem(paddr, CONFIG_MROM_BASE, CONFIG_MROM_SIZE)){
    return mrom + paddr - CONFIG_MROM_BASE;
  }else if (in_mem(paddr, CONFIG_SRAM_BASE, CONFIG_SRAM_SIZE)){
    return sram + paddr - CONFIG_SRAM_BASE;
  }else if (in_mem(paddr, CONFIG_FLASH_BASE, CONFIG_FLASH_SIZE)){
    return flash + paddr - CONFIG_FLASH_BASE;
  }
  return pmem + paddr - CONFIG_MBASE; 
}
paddr_t host_to_guest(uint8_t *haddr) {
  return haddr - pmem + CONFIG_MBASE; 
}

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  panic("paddr.c:28:address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  //IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

void init_mrom(){
  // memset(mrom, rand(), CONFIG_MROM_SIZE);
  Log("mrom area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_MROM_BASE, CONFIG_MROM_BASE + CONFIG_MROM_SIZE); 
}

// void init_sram(){
//   memset(sram, rand(), CONFIG_SRAM_SIZE);
//   Log("sram area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_SRAM_BASE, CONFIG_SRAM_BASE + CONFIG_SRAM_SIZE); 
// }

void init_flash(){
  //memset(flash, rand(), CONFIG_FLASH_SIZE);
  Log("flash area[" FMT_PADDR ", " FMT_PADDR "]", CONFIG_FLASH_BASE, CONFIG_FLASH_BASE + CONFIG_FLASH_SIZE); 
}


word_t paddr_read(paddr_t addr, int len) {
  IFDEF(CONFIG_MTRACE,display_pread(addr, len));
  if (likely(in_pmem(addr))) return pmem_read(addr, len);
  else difftest_skip_ref();
  // IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  IFDEF(CONFIG_MTRACE,display_pwrite(addr, len, data));
  if (likely(in_pmem(addr))) { pmem_write(addr, len, data); return; }else{
    difftest_skip_ref();
  }
  out_of_bound(addr);
}
 
extern void difftest_skip_ref(void);
extern "C" int paddr_read(int raddr) {
  printf("%x\n", raddr);
  // uint64_t current_time;
  // if(raddr == CONFIG_SERIAL_MMIO) {return 0; }
  if(likely(in_pmem(raddr))) {return host_read(guest_to_host(raddr), 4); }
  else {
    printf("Not in \n");
    difftest_skip_ref();
  }
  
  // if(raddr == CONFIG_RTC_MMIO || raddr == CONFIG_RTC_MMIO + 4 ){
  //   difftest_skip_ref();
  //   if(raddr == CONFIG_RTC_MMIO + 4){
  //     return current_time >> 32; 
  //   }else{
  //     current_time = get_time();
  //     return current_time;
  //   }
  // }
  return 0;
}

extern "C" void paddr_write(int addr, int data, char mask) {
  printf("addr %x \n", addr);
  int len;
  switch (mask) {
    case 0x01: len = 1; break;
    case 0x03: len = 2; break;
    case 0x0f: len = 4; break;
    case 0x00: return;
    default: panic("paddr_write wrong mask: %02x", mask);
  }
  if (likely(in_pmem(addr))) {
    host_write(guest_to_host(addr), len, data);
    return;
  }else {
    printf("NOt \n ");
    difftest_skip_ref();
  }
  //if(addr == CONFIG_SERIAL_MMIO) {difftest_skip_ref(); putc(data, stderr); return;}
}

extern "C" void flash_read(int32_t addr, int32_t *data) { 
  *data = flash[addr] | flash[addr + 1] << 8 | flash[addr + 2] << 16 | flash[addr + 3] << 24;
  printf("flash_read at 0x%08x, data %08x\n", addr + CONFIG_FLASH_BASE, *data);
  return; 
}

extern "C" void mrom_read(int32_t addr, int32_t *data) { 
  //*data = mrom[addr] | mrom[addr + 1] << 8 | mrom[addr + 2] << 16 | mrom[addr + 3] << 24;
  *data = paddr_read(addr);
  printf("mrom_read at 0x%08x, data %08x\n", addr + CONFIG_MROM_BASE, *data);
  return; 
}
