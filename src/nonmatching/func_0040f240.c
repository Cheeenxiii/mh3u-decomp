/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0040f240(u32 *p)
{
    u32 v;
    u32 idx;
    u32 *q;

    p = (u32 *)((u8 *)p + 0x24);
    q = (u32 *)p[0x14 / 4];
    v = *(u32 *)(q[0x78 / 4] + 0x20);
    idx = *(u32 *)(v + 0x60);
    v = q[0x7c / 4];
    if (idx & 0x800)
        idx = idx >> 0x10;
    else
        idx = (idx >> 0x10) - 1;
    return (0xf + (idx * v) * 4) & ~0xf;
}
