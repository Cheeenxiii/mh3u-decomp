/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004e43bc(u32 *r0, u32 r1, u32 r2, u32 r3)
{
    u32 r4;
    u32 r5;
    u32 ip;

    ip = r1;
    r4 = r2;
    r5 = r3;

    if (r5 == 0)
    {
        r5 = (u32)r0 + 0xc;
        r0[2] = r5;
    }
    else
    {
        r0[2] = r1;
        r1 = r1 + 0x10;
    }

    r0[0] = r1;
    r0[1] = r3;

    r3 = r1 + (r3 << 3);
    r1 = r3 - ip;
    r1 = r2 - r1;
    r0[7] = r3;
    r0[8] = r1;
    r0[2] = r4;
}
