/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 func_005ab6ec(f32 s0)
{
    f32 s2;
    f32 s1;
    u32 r1;
    u32 r0;

    s2 = 0.0f;
    s1 = 0.0f;
    r1 = 0;
    s1 = s1 + s0 * s2;
    r0 = *(u32 *)&s1;
    r0 = (r0 + 0x400) << 0x14;
    r0 = r0 >> 0x14;
    return *(f32 *)(r1 + (r0 << 2));
}
