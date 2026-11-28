/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005f9df4(u8 *p)
{
    s32 r0;
    s32 r2;
    u32 r1;
    u8 r3;

    r2 = *(s8 *)(p + 4);
    r0 = 0;
    if (r2 > 0)
    {
        r3 = *(u8 *)(p + 1);
        r1 = *(u16 *)(p + 6);
        r0 = r2;
        if (r3 == 4)
        {
            r0 = r2 - 1;
        }
        r1 = r1 - 0x100;
        r0 = (s8)r0;
        r1 = r1 - 0x4b;
        if (r1 == 0)
        {
            r0 = r0 - 1;
        }
        else
        {
            if (r1 == 8)
            {
                r0 = r0 - 2;
            }
        }
        r0 = (s8)r0;
        if (r0 < 1)
        {
            r0 = 1;
        }
    }
    return r0;
}
