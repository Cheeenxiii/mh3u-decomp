/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffect020_calcColorLerp(u8 *r1, u32 r2, u8 *r3)
{
    u32 r0;
    u32 ip;
    u32 r4;
    u32 r5;
    f32 s0;
    f32 s1;
    f32 s2;

    for (;;)
    {
        r0 = r1[0];
        if (r0 == 0xff)
        {
            break;
        }
        if ((s32)r0 > (s32)r2)
        {
            break;
        }
        ip = r1[4];
        if ((s32)r2 > (s32)ip)
        {
            break;
        }
        r4 = r0 & 0xff;
        s0 = (f32)(s32)(r2 - r0);
        ip = ip & 0xff;
        s2 = (f32)(s32)(ip - r4);
        r0 = r1[1];
        r5 = r1[5];
        s1 = (f32)r0;
        s0 = s0 / s2;
        s2 = (f32)(s32)(r5 - r0);
        s1 = s1 + s2 * s0;
        r0 = (u32)s1;
        r3[0] = (u8)r0;

        r0 = r1[2];
        ip = r1[6];
        s1 = (f32)r0;
        s2 = (f32)(s32)(ip - r0);
        s1 = s1 + s2 * s0;
        r0 = (u32)s1;
        r3[1] = (u8)r0;

        r0 = r1[3];
        ip = r1[7];
        s1 = (f32)r0;
        s2 = (f32)(s32)(ip - r0);
        s1 = s1 + s2 * s0;
        r0 = (u32)s1;
        r3[2] = (u8)r0;

        r1 = r1 + 4;
    }

    r0 = r1[1];
    r3[0] = (u8)r0;
    r0 = r1[2];
    r3[1] = (u8)r0;
    r0 = r1[3];
    r3[2] = (u8)r0;
}
