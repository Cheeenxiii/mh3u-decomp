#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 f0; u8 pad[0x14]; u8 f15; u16 f16; } P;
typedef struct { u8 pad[0xd5c]; P(P) p; } S;
static __inline s32 is(S *self, s32 a, s32 b) { return self->p->f15 == a && self->p->f16 == b; }
s32 func_00648dac(S *self) { if (self->p->f0 == 0) return 0; if (is(self, 5, 3) || is(self, 5, 0xb)) return 1; return 0; }
