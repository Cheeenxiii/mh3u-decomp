#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32;
typedef struct { u8 pad[0x1e]; u8 f1e; u8 pad2[0x2ad]; s32 f2cc; u8 f2d0; u8 f2d1; } Sub;
typedef struct { u8 pad[0x14]; Sub sub; } G;
extern P(G) data_00c40728;
extern u32 data_00b916c0;
void clearState_00526184(void)
{
    Sub *s = &data_00c40728->sub;
    if (s) {
        s->f1e = 0;
        s->f2cc = 0;
        s->f2d0 = 0;
        s->f2d1 = 0;
        data_00b916c0 &= ~0x80;
    }
}
