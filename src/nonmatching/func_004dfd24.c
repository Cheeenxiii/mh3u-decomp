/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004dfd24(void)
{
    u32 *p;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;

    p = (u32 *)0xffff0f80;
    p[0] = 0x00000000;
    p[1] = 0x00000000;
    p[2] = 0x00000000;
    p[3] = 0x00000000;

    a = *(volatile u32 *)0xffff0f00;
    b = *(volatile u32 *)0xffff0f04;
    c = *(volatile u32 *)0xffff0f08;
    d = *(volatile u32 *)0xffff0f0c;
    e = *(volatile u32 *)0xffff0f10;

    *(volatile u32 *)0xffff0f00 = a;
    *(volatile u32 *)0xffff0f04 = b;
    *(volatile u32 *)0xffff0f08 = c;
    *(volatile u32 *)0xffff0f0c = d;
    *(volatile u32 *)0xffff0f10 = e;
}
