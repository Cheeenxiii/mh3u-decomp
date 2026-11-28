/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008a8f00(void)
{
    u8 *base;
    u32 *p;
    f32 *f;
    u32 *q;

    base = (u8 *)0;
    p = (u32 *)(base + 0xd5c);
    f = (f32 *)(*p + 0x400 + 0x364);
    f[1] = 0.0f;
    f[0] = 0.0f;

    q = (u32 *)(base + 0xc00 + 0x15c);
    *(u16 *)(*q + 0x700 + 0x60) = 0;

    f = (f32 *)(*q + 0x770);
    f[1] = 0.0f;
    f[0] = 0.0f;
}
