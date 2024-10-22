#include <am.h>
#include "../soc.h"

// void __am_timer_init() {
//   // outl(RTC_ADDR,0);
//   // outl(RTC_ADDR+4,0);
// }

// void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
//   // uint32_t high = inl(RTC_ADDR+4);
//   // uint32_t low = inl(RTC_ADDR);
//   // uint32_t high = inl(RTC_ADDR+4);
//   // uptime->us = (((uint64_t)high) << 32) + (uint64_t) low;
// }

// void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
//   rtc->second = 0;
//   rtc->minute = 0;
//   rtc->hour   = 0;
//   rtc->day    = 0;
//   rtc->month  = 0;
//   rtc->year   = 1900;
// }
uint64_t am_start_time = 0;
#define CLINT_ADDR 0x02000000L

uint64_t get_time_am(){
  // uint32_t time_low = inl(CLINT_ADDR);
  // uint32_t time_high = inl(CLINT_ADDR + 4);
  // // printf("%d,%d\n",time_low,time_high);
  // uint64_t result = ((uint64_t)time_high << 32) + time_low;
  // return result ;
  return 0;
}

void __am_timer_init() {
  am_start_time=get_time_am();
}

void __am_timer_uptime(AM_TIMER_UPTIME_T *uptime) {
  // uptime->us=((uint64_t)inl(RTC_ADDR+4))<<32;
  uptime->us=get_time_am();
}

void __am_timer_rtc(AM_TIMER_RTC_T *rtc) {
  rtc->second = 0;
  rtc->minute = 0;
  rtc->hour   = 0;
  rtc->day    = 0;
  rtc->month  = 0;
  rtc->year   = 1900;
}