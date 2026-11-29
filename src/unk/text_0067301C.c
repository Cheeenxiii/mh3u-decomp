#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x54]; u8 f54; } P;
typedef struct Self { u8 pad[0xd5c]; P(P) p; } Self;
typedef struct G { u8 pad[0xed]; u8 mode; } G;
extern P(G) data_00c42554;


s32 func_0067301c(Self *self)
{
    s32 r = 0;
    if (data_00c42554->mode == 6 || data_00c42554->mode == 0x14) {
        if (self->p->f54 == 2) r = 1;
    }
    return r;
}
