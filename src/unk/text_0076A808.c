#include "types.h"
typedef struct { u8 pad[0x36]; u8 b36[4]; } Sub;
typedef struct { u8 pad[0x1e70]; Sub s; } Self;
static __inline void set(Sub *s, s32 i)
{
    s32 w = i / 8;
    s32 b = i % 8;
    if (w >= 4) w = 3;
    s->b36[w] |= 1 << b;
}
void setFlagBit_0076a808(Self *self, s32 i)
{
    set(&self->s, i);
}
