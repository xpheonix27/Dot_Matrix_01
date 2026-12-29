#pragma once

#include "common.h"

typedef struct  {
  bool pause;
  bool run;
  u64 ticks;
} emu_context;

int emu_run(int argc, char **argv);

emu_context *emu_get_context();

