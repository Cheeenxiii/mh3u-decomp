#include "types.h"
#include "ptr.h"
typedef struct D { u8 p[0x1c4]; u32 flags; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;


void setFlag_008fac8c(P *self, u32 bit) {
    self->d->flags |= 1 << (bit & 0x1f);
}
