/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0084cae4(void)
{
    u8 *base;
    u8 *p;

    base = (u8 *)0x1A48;
    p = *(u8 **)base;
    *(f32 *)(p + 0x894) = *(f32 *)(base + 0x894);
    p = *(u8 **)base;
    p[0x923] = 0;
}
