/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00845b14(void)
{
    u8 *base;
    u32 *p;
    u32 v;
    u16 h;
    s32 i;

    base = (u8 *)0x1800 + 0x248;
    p = (u32 *)base;
    v = *p;
    v = v + 0x700;
    h = *(u16 *)(v + 0xe0);
    h = h | 2;
    *(u16 *)(v + 0xe0) = h;
    p = (u32 *)base;
    v = *p;
    v = v + 0x400;
    *(f32 *)(v + 0x3e4) = (f32)i;
    p = (u32 *)base;
    v = *p;
    *(u8 *)(v + 0x7e9) = 0;
}
