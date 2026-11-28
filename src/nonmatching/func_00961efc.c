/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00961efc(void)
{
    u8 *p;
    u32 v;
    u32 idx;
    u32 tmp;

    p = (u8 *)0x9800;
    v = *(u32 *)(p + 0x1a4);
    if (v == 0)
        return;
    if (idx >= 2)
        return;
    tmp = idx * 0x35;
    p = p + 0x1a4 + (tmp << 2) + 4;
    *(f32 *)(p + 0xc) = (f32)v;
    *(u8 *)(p + 8) = 1;
    *(u32 *)(p + 4) = 0;
}
