#include "types.h"
#include "ptr.h"

typedef struct D { u8 p[0x1f8]; u32 flags[8]; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;



void setFlag_0091cbe4(P *self, s32 i) {
    self->d->flags[i / 32] |= 1 << (i & 0x1f);
}
