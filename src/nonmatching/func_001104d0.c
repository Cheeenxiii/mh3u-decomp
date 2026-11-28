/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001104d0(u32 r0, u32 r1)
{
    u32 r2;

    if (r0 < 0x3a)
    {
        r0 = r0 - 0x30;
    }
    r2 = r0 & ~0x20;
    if (r2 >= 0x41)
    {
        r0 = r2 - 0x37;
    }
    if (r0 >= r1)
    {
        r0 = ~0;
    }
    return r0;
}
