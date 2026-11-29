#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x554]; u8 b554[3]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
s32 func_00656b30(Self *self, u32 v)
{
    u8 i;
    for (i = 0; i < 3; i++)
        if (self->d->b554[i] == v) return 1;
    return 0;
}
