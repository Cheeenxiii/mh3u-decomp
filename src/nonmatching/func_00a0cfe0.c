/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a0cfe0(u8 *r0, f32 s0, f32 s1)
{
    f32 s2;

    if (s0 < s1)
    {
        s2 = *(f32 *)(r0 + 0xa4);
        s0 = s0 - s2;
        if (s0 < s1)
        {
            return 1;
        }
    }
    return 0;
}
