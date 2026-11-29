#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[2]; u8 f2; u8 pad1[0x115]; s32 f118; u8 pad2[0x5c]; s32 f178; u8 pad3[0x38]; u16 f1b4[2]; u16 f1b8[2]; u8 pad4[0x271-0x1bc]; u8 f271; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern P(void) data_00c3b9cc;
extern s32 func_00256890(void *g);
s32 func_008ed464(S *self, s32 i, s32 a, s32 b, s32 flag) {
    u32 ang = 0;
    if (flag | self->d->f271) {
        if (self->d->f2 == 0xb) ang = (u16)(self->d->f118 - func_00256890(data_00c3b9cc));
        else ang = (u16)(self->d->f178 - func_00256890(data_00c3b9cc));
    }
    if (self->d->f1b8[i] >= 0x32) {
        if ((u16)(self->d->f1b4[i] - ang - a) <= (u16)(b - a)) return 1;
    }
    return 0;
}
