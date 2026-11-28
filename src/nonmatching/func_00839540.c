/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00839540(void)
{
    u8 *base;
    u8 *r0;
    s32 r1;
    f32 s0;
    f32 s1;
    f32 s2;

    base = (u8 *)0x1800 + 0x248;
    r0 = *(u8 **)base;
    r1 = *(s32 *)(r0 + 0x11c);
    s1 = *(f32 *)(r0 + 0x120);
    if (r1 == 1)
    {
        r1 = *(u8 *)(r0 + 0xdc);
        if (r1 == 1 || r1 == 2)
        {
            s2 = *(f32 *)(r0 + 0x90);
            s0 = *(f32 *)(r0 + 0x94);
            s2 = s2 * s0;
            s1 = s1 + *(f32 *)0 * s2;
            s0 = *(f32 *)(r0 + 0x3c);
            if (s0 <= s1)
            {
                *(f32 *)(r0 + 0x3c) = s1;
                r0 = (u8 *)1;
            }
            else
            {
                r0 = (u8 *)0;
            }
        }
    }
}
