#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; s32 f4; u8 sub[0x18]; s32 f20; u8 f24; u8 f25; } Self;
extern u8 data_00b763b8[];
extern void *func_003198ac(void *, s32, s32, s32);
Self *init_009474d4(Self *self, s32 a) {
    self->vt = data_00b763b8;
    self->f4 = a;
    self = (Self *)((u8 *)func_003198ac(self->sub, 0, 0, 2) - 8);
    self->f20 = 0; self->f24 = 0; self->f25 = 0;
    return self;
}
