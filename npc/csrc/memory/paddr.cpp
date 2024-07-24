#include <memory/host.h>
#include <memory/paddr.h>
#include <device/mmio.h>
#include <isa.h>
#include <trace.h>
#include "VTop.h"
#include "svdpi.h"
#include "VTop.h"
#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  panic("paddr.c:28:address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcReg);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

word_t paddr_read(paddr_t addr, int len) {
  IFDEF(CONFIG_MTRACE,display_pread(addr, len));
  if (likely(in_pmem(addr))) return pmem_read(addr, len);
  // IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  IFDEF(CONFIG_MTRACE,display_pwrite(addr, len, data));
  if (likely(in_pmem(addr))) { pmem_write(addr, len, data); return; }
  out_of_bound(addr);
}
 
extern "C" int paddr_read(int raddr) {
  if(dut.reset != 1){
    if (likely(in_pmem(raddr))) return host_read(guest_to_host(raddr), 4);
    else {
      if(raddr == CONFIG_RTC_MMIO || raddr == CONFIG_RTC_MMIO + 4 ){
        // printf("mmio_read\n");
        // return mmio_read(raddr, 4);
        if(raddr == RTC_MMIO + 4){
          current_time = get_time();
          return current_time >> 32; 
        }else{
          return current_time;
        }
      }else{
        return 0;
      }
    }
  }else{
    return 0;
  }
}

extern "C" void paddr_write(int addr, int data, char mask) {
  int len;
  switch (mask) {
    case 0x01: len = 1; break;
    case 0x03: len = 2; break;
    case 0x0f: len = 4; break;
    case 0x00: return;
    default: panic("paddr_write wrong mask: %02x", mask);
  }
  if(dut.reset != 1){
    if (likely(in_pmem(addr))) { host_write(guest_to_host(addr), len, data); return; }
    else {
      // printf("mmio_write\n");
      // mmio_write(addr, len, data);
      if(addr == CONFIG_SERIAL_MMIO) putc(data, stderr);
    }
  }
}
