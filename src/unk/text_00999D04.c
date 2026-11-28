#include "types.h"
typedef struct F { u32 w[2]; } F;
typedef struct S { u8 pad[0x74d8]; F f; } S;
static __inline void set(F *f, u32 n)
{
    u32 i = n >> 5;
    u32 b = n & 0x1f;
    if (i < 2) f->w[i] |= 1 << b;
}
void setFlag_00999d04(S *self, u32 n)
{
    set(&self->f, n);
}
