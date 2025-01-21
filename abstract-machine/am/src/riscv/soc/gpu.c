#include <am.h>
#include "../soc.h"
#include <stdio.h>
#include <string.h>
#define VGA_FB_ADDR          0x21000000
#define VGA_CTL_ADDR         0x211FFFF0
#define VGA_SYNC_ADDR        (VGA_CTL_ADDR + 4)
static uint32_t Width = 640;
static uint32_t Height = 480;

void __am_gpu_init() {
  uint32_t *fb = (uint32_t *)(uintptr_t)VGA_FB_ADDR;
  for (int i = 0; i < Width * Height; i ++) fb[i] = i;
  outl(VGA_SYNC_ADDR, 1);
}

void __am_gpu_config(AM_GPU_CONFIG_T *cfg) {
  *cfg = (AM_GPU_CONFIG_T) {
    .present = true, 
    .has_accel = false,
    .width = Width, 
    .height = Height,
    .vmemsz = 0
  };
}

void __am_gpu_fbdraw(AM_GPU_FBDRAW_T *ctl) {
  uint32_t *fb = (uint32_t *)(uintptr_t)VGA_FB_ADDR;
  int x = ctl->x, y = ctl->y, w = ctl->w, h = ctl->h;

  if (ctl->sync) outl(VGA_SYNC_ADDR, 1);
  else outl(VGA_SYNC_ADDR, 0);

  for (int i = 0; i < h; i++)
    for (int j = 0; j < w; j++) 
      fb[Width * (y + i) + (x + j)] = ((uint32_t *)(ctl->pixels))[w * i + j];  
}

void __am_gpu_status(AM_GPU_STATUS_T *status) {
  status->ready = true;
}