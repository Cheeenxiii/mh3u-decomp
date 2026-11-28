/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStream */
#include "types.h"

extern s32 func_00111e00(u32, s32, void *);

void func_00111e8c(void *arg0)
{
    u32 *p = (u32 *)arg0;
    u32 r5;
    u32 r0;
    u32 r1;

    r5 = p[4];
    r0 = p[0xb];
    r1 = p[1];
    if (r0 < r1)
        r0 = r1;
    r1 = p[3];
    r1 &= ~0x280000;
    p[3] = r1;
    if (r1 & 0x10000)
    {
        if (r0 != r5)
        {
            if (func_00111e00(r5, (s32)(r0 - r5), arg0) != 0)
                return;
        }
        p[0xb] = r5;
        p[2] = 0;
        p[1] = r5;
        p[3] &= ~0x10000;
    }
}
