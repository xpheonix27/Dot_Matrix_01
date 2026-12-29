#include "emu.h"
#include "cart.h"
#include "cpu.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <stdio.h>

/*
 * components :
 *
 * Cartridge (reading from the cartridge)
 * CPU
 * Address Bus (central area for reading)
 * PPU (Pixel Processing Unit(for pixels on the screen))
 * Timer
 */

static emu_context ctx;

emu_context *emu_get_context() { return &ctx; }

void delay(u32 ms) { SDL_Delay(ms); }

int emu_run(int argc, char **argv) {
  if (argc < 2) {
    printf("Usage: emu <rom_file>\n");
    return -1;
  }

  if (!cart_load(argv[1])) {
    printf("Failed to load ROM file: %s\n", argv[1]);
    return -2;
  }

  printf("Cartridge loaded Successfully...\n");

  SDL_Init(SDL_INIT_VIDEO);
  printf("SDL INIT\n");

  TTF_Init();
  printf("TTF INIT\n");

  cpu_init();

  ctx.run = true;
  ctx.pause = true;
  ctx.ticks = 0;

  while (ctx.run) {
    if (ctx.pause) {
      delay(10);
      continue;
    }

    if(!cpu_step()){
      printf("CPU Stopped...\n");
      return -3;
    }

    ctx.ticks++;
  }
  return 0;
}
