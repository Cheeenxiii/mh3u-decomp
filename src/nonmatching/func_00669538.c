/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00669538(void)
{
    u8 *base;
    s32 t;
    s32 v;
    f32 f;

    base = *(u8 **)0;
    t = *(u8 *)(base + 0x2e9);
    v = (0x14 - t) * 5;
    v = (v * 0x66666667) >> 32;
    v = (v >> 3) - (v >> 31);
    v = (s16)(v + 0xa);
    v = (v - v * 16) * 2;
    f = (f32)v;
    *(f32 *)(base + 4) = f;
    *(f32 *)base = f;
}
