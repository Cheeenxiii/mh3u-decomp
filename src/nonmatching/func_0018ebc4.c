/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0018ebc4(void)
{
    u32 *p;
    u32 *q;
    u32 r0;
    u32 r1;
    u32 r4;
    u32 ip;
    f32 s0;
    f32 s1;

    p = *(u32 **)((u8 *)0 + 0x1c);
    s0 = *(f32 *)((u8 *)0 + 0x18);
    r1 = *p;
    r0 = *(u32 *)(r1 + 0x20);
    r4 = *(u32 *)(r1 + 8);
    ip = *(u32 *)(r1 + 0x1c);
    if (r0 & 1)
    {
        r0 = r4 + (r0 >> 1);
        r4 = *(u32 *)r0;
        ip = *(u32 *)(r4 + ip);
    }
    else
    {
        r0 = r4 + (r0 >> 1);
    }
    s1 = *(f32 *)(r1 + 0x24);
    *(f32 *)((u8 *)0 + 0) = s0;
    *(f32 *)((u8 *)0 + 4) = s1;
    r1 = *(u32 *)(r1 + 4);
    ((void (*)(void))ip)();
}
