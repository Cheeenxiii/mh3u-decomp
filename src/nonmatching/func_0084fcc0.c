/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0084fcc0(void)
{
    u8 *base;
    u32 *p;
    f32 f;

    base = (u8 *)0x1800 + 0x248;
    f = *(f32 *)((u8 *)0x1800 + 0x268);
    p = (u32 *)base;
    *(u16 *)(*p + 0x94c) = 0;
    *(u8 *)(*p + 0x954) = 0;
    *(f32 *)(*p + 0x950) = f;
}
