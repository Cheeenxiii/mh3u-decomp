#include "types.h"
typedef struct { u8 pad[0x36]; u8 b36[4]; } Sub;
typedef struct { u8 pad[0x1e70]; Sub s; } Self;
static __inline s32 get(Sub *s, s32 i)
{
    s32 w = i / 8;
    s32 b = i % 8;
    s32 r;
    if (w >= 4) w = 3;
    r = s->b36[w] & (1 << b); if (r) r = 1; return r;
}
s32 isFlagSet_0076b6e8(Self *self, s32 i)
{
    return get(&self->s, i);
}
