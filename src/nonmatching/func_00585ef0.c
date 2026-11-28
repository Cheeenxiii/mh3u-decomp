/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00585ef0(u32 r0, u32 r1)
{
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s3;
    f32 s4;
    u32 a;
    u32 b;

    if (r0 == 0) {
        return 0;
    }
    s2 = (f32)r0;
    s3 = (f32)r0;
    s4 = (f32)r0;
    s2 = s0 / s3;
    s0 = s1 / s4;
    a = (u32)s2;
    b = (u32)s0;
    if (b == a) {
        return 0;
    }
    return 1;
}
