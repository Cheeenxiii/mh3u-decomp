/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 calcInterpolation(f32 s0, u8 *r0)
{
    f32 s1;
    f32 s2;

    s1 = 0.0f;
    if (s0 > s1)
    {
        s2 = *(f32 *)(r0 + 0x50);
        s1 = *(f32 *)(r0 + 0x5c);
        s2 = s0 - s2;
        s1 = s1 * s2;
        s0 = s1 / s0;
        s1 = *(f32 *)(r0 + 0x4c);
        s0 = s0 / s1;
    }
    else
    {
        s0 = s1;
    }
    return s0;
}
