#include "types.h"
typedef struct { u8 pad[0x108]; u32 fl[1]; } S;
void setFlagBit(S *self, u32 i, u32 v)
{
u32 w = i >> 5; u32 b = i & 0x1f; self->fl[w] &= ~(1 << b); self->fl[w] |= v << b;
}
