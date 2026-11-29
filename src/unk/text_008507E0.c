#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32; typedef short s16;
typedef struct { u8 pad[0xf7]; u8 ff7; u8 ff8; u8 ff9; u8 ffa; u8 pad2[0x381 - 0xfb]; u8 f381; u8 pad3[0x3ac - 0x382]; f32 f3ac; f32 f3b0; s16 f3b4; s16 f3b6; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
s32 func_008507e0(Self *self)
{
    P **pp = &self->p;
    P *p = *pp; f32 z = 0.0f; f32 v = p->f3ac;

    if (v <= z || (p->f381 != 1 && p->f3b0 > (f32)p->f3b4)) {
        p->ff7 = 1;
        (*pp)->ff9 = 2;
        (*pp)->ffa = 0xff;
        return 1;
    }
    return 0;
}
