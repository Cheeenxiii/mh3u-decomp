#include "types.h"
#include "ptr.h"

typedef struct D { u8 p[0x1d8]; u32 flags[8]; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;

void uPlayer_setFlag_00903078(P *self, s32 i) {
    self->d->flags[i / 32] |= 1 << (i & 0x1f);
}
