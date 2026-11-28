/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00257184(void)
{
    u8 *p;
    u8 *r2;
    u8 *r3;
    f32 *sp;
    s32 v;

    p = *(u8 **)((u8 *)0x14);
    if (p != 0)
    {
        p += 0x1d8;
    }
    else
    {
        p = 0;
    }
    if (p == 0)
    {
        return;
    }
    p += 0x208;
    r2 = *(u8 **)((u8 *)0x0);
    r3 = *(u8 **)((u8 *)0x4);
    sp = *(f32 **)((u8 *)0x8);
    *r2 = p[0xdd];
    *r3 = p[0xde];
    if (p[0xde] == 0)
    {
        return;
    }
    *sp = *(f32 *)(p + 0x44) - *(f32 *)(p + 0xc0);
    *sp = *sp * *(f32 *)(p + 0xc8);
    v = *(s8 *)(p + 0xdc);
}
