/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00297b04(u32 *dst, u8 *arg1)
{
    u32 *src;
    u32 a;
    u32 b;
    u8 *p;

    src = *(u32 **)0;
    a = src[0];
    b = src[1];
    dst[0] = a;
    dst[1] = b;

    p = *(u8 **)(arg1 + 4);
    if (p != 0) {
        f32 *f = (f32 *)(p + 0xa8);
        s32 x = (s32)f[0];
        s32 y = (s32)f[1];
        dst[0] = x;
        dst[1] = y;
    }
}
