#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { s32 a; s32 b; } E;
typedef struct { u8 pad[0x10]; P(E) f10; u8 p1[0x38-0x14]; s32 f38; u8 p2[0x4c-0x3c]; u32 f4c; s32 f50; u8 p3[0x1d4-0x54];
  u32 a:8; u32 b:8; u32 c:16; u8 p4[0x1f8-0x1d8]; u32 idx:12; u32 r:20; } Self;
extern s32 allocCommand_00561c40(Self *, s32, u32);
s32 updateStateFlags(Self *self) {
    if (self->f4c & 0x40) return 0;
    if (allocCommand_00561c40(self, self->f10[self->idx].a, self->b == 0xff ? 0 : self->b)) self->f4c |= 8;
    else self->f4c |= 0x10;
    self->f50 = self->f38;
    return 0;
}
