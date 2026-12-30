#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

#define BIT(a, n) ((a & (1 << n)) ? 1 : 0)
#define BIT_SET(a, n, on) (on ? a |= a &= ~(1 << n))
#define BETWEEN(a, b, c) ((a>=b) && (a<=c))
#define NO_IMPL { fprintf(stderr, "NOT IMPLEMENTED YET...\n"); exit(-5); }

void delay(u32 ms);
