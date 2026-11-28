/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_00503dcc_0;

u32 func_00503dcc(u32 r0, u32 r1)
{
    u32 r2;
    u32 r3;

    r2 = 0x10;
    r3 = func_00503dcc_0[0x14];
    if ((r3 & 1) == 0)
    {
        r2 = 0x90;
    }
    if (r1 != 0)
    {
        r2 |= 1;
    }
    return r2 | (r0 << 8);
}
