/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void calcClampedValue(void *self, f32 *out)
{
    s32 *r1;
    f32 s0, s2, s1;

    r1 = *(s32 **)((u8 *)self + 0x68);
    if (r1 != 0 && *(u8 *)((u8 *)self + 0x40) != 0)
    {
        s0 = *(f32 *)((u8 *)r1 + 0x60);
        s2 = *(f32 *)((u8 *)r1 + 0x64);
        s1 = *(f32 *)((u8 *)r1 + 0x68);
        if (s0 > s2)
        {
            s0 = s2;
        }
        if (s0 > s1)
        {
            s0 = s1;
        }
    }
    else
    {
        s0 = *(f32 *)0;
    }
    *out = s0;
}
