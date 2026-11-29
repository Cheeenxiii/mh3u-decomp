#include "types.h"
#include "ptr.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[4];
    P(u8) ptr;
} S;

void func_0051d548(S *s)
{
    u8 *p;
    u32 v;

    p = s->ptr;
    if (p == 0)
        return;
    v = s->flags;
    if (v & 4)
        return;
    *(u16 *)(p + 0x78) = 2;
    s->flags = (s->flags & ~1) | 2;
}
