/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00493838(u32 r0, u32 r1, u32 r2)
{
    u32 *p;
    u32 v;

    if (r1 >= 0xa)
        return;
    p = (u32 *)(r0 + r1 * 4);
    v = p[0x284 / 4];
    if (v == 0)
        return;
    if (r2 == 0)
        *(u32 *)(v + 0x70) &= ~1;
    else
        *(u32 *)(v + 0x70) |= 1;
}
