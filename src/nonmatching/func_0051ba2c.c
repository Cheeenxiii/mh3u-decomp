/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000951074(void);

s32 func_0051ba2c(u8 *r4, s32 r5)
{
    u32 r0;
    u32 r1;

    r0 = *(u32 *)(r4 + 4);
    if (r0 == 0)
    {
        return 1;
    }

    r1 = *(u32 *)(r4 + 0x13c);
    if ((r1 & 0x21) != 0)
    {
        func_000951074();
        r0 = *(u32 *)(r4 + 0x13c);
        r0 |= 0x20;
        r0 &= ~1;
        *(u32 *)(r4 + 0x13c) = r0;
        if (r5 != 0)
        {
            r0 |= 0x1000;
        }
        else
        {
            r0 &= ~0x1000;
        }
        *(u32 *)(r4 + 0x13c) = r0;
        *(u32 *)(r4 + 0x134) = 0;
        return 0;
    }

    r1 = *(u32 *)(r0 + 0xb4);
    if ((r1 & 0x80000000) != 0)
    {
        return 4;
    }

    return 0;
}
