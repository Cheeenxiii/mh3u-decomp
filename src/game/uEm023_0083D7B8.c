#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x3c]; f32 f3c; u8 p1[0x50]; f32 f90, f94; u8 p2[0x8c]; f32 f124; u8 p3[0x134]; u8 f25c; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
static __inline s32 lim(P *p, f32 t, f32 k) { f32 v = p->f124 - t * k; if (p->f3c >= v) { p->f3c = v; return 1; } return 0; }
s32 func_0083d7b8(S *self, f32 t) { self->p->f25c = 1; if (lim(self->p, t, self->p->f90 * self->p->f94)) return 1; return 0; }
