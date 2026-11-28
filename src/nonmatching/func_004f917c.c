/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004f917c(void)
{
    u8 *p;
    u32 *q;
    u32 a;
    u32 b;
    u16 h;

    p = *(u8 **)0x0;
    p[8] = 0;
    q = *(u32 **)0x0;
    a = *(u32 *)0xc;
    b = *(u32 *)0x10;
    h = *(u16 *)(a + (b << 1));
    *(u16 *)((u8 *)q + 0xa) = h;
    *(u32 *)0x10 = *(u32 *)0x10 + 1;
}
