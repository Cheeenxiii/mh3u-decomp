#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { u8 pad[0x5e46]; u16 fl[1]; } D;
typedef struct { u8 pad[0x14]; P(D) d; } Self;
void clearFlagBit(Self *self, s32 i) {
    self->d->fl[i / 16] &= ~(1 << (i & 0xf));
}
