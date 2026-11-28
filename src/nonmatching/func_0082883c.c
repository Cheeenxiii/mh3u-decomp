/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0083db3c();

void func_0082883c(s32 a0, f32 *a1)
{
    u8 *base;
    f32 *dst;
    f32 s0;
    f32 x, y, z;

    base = *(u8 **)0x00000000;
    dst = (f32 *)(base + a0 + 0x58);
    s0 = func_0083db3c();
    x = a1[0];
    y = a1[1];
    z = a1[2];
    dst[0] = x * s0;
    dst[1] = y * s0;
    dst[2] = z * s0;
    dst[3] = 1.0f;
}
