/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00292f10(void *arg0)
{
    f32 s0;
    f32 s1;
    f32 s2;
    u32 r1;

    s1 = *(f32 *)((u8 *)arg0 + 0x0);
    s2 = *(f32 *)((u8 *)arg0 + 0xd0);
    s0 = s0 * s1;
    if (s2 != s0)
    {
        *(f32 *)((u8 *)arg0 + 0xd0) = s0;
        r1 = *(u32 *)((u8 *)arg0 + 0x70);
        r1 = r1 | 0x10000;
        *(u32 *)((u8 *)arg0 + 0x70) = r1;
    }
}
