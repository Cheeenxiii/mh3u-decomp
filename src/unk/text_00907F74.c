#include "types.h"
#include "ptr.h"

typedef struct D { u8 p[0x1e8]; u32 flags[4]; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
u8 *func_008959c0(u8 *, s32);
extern P(u8) data_00c40738;



void clearFlag_00907f74(P *self, s32 bit) {
    self->d->flags[bit / 32] &= ~(1 << (bit & 0x1f));
}
