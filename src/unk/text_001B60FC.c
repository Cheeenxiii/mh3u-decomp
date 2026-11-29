#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { u8 pad[0x108]; u32 fl[16]; } D;
typedef struct { u8 pad[0x1c]; P(D) d; } P;
typedef struct { u8 pad[0x148]; P(P) p; } Self;
static __inline void setBit(Self *self, u32 i, u32 v)
{
    D *d = self->p->d;
    d->fl[i >> 5] &= ~(1 << (i & 0x1f));
    d->fl[i >> 5] |= v << (i & 0x1f);
}
static __inline void clr(Self *self)
{
    D *d = self->p->d;
    u32 z = 0;
    d->fl[0] = z;
    d->fl[1] = z;
    d->fl[2] = z;
    d->fl[3] = z;
    d->fl[4] = z;
    d->fl[5] = z;
    d->fl[6] = z;
    d->fl[7] = z;
    d->fl[8] = z;
    d->fl[9] = z;
    d->fl[10] = z;
    d->fl[11] = z;
    d->fl[12] = z;
    d->fl[13] = z;
    d->fl[14] = z;
    d->fl[15] = z;
}
void clearFlag(Self *self, u32 i)
{
    if (self->p->d == 0) return;
    if (i == 0xf) {
        setBit(self, 0, 1);
        setBit(self, 1, 1);
    } else {
        clr(self);
        if (i < 4) setBit(self, i, 1);
    }
}
