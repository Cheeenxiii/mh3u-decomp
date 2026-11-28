/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00236e8c(void)
{
    u8 *r0;
    u32 r1;
    f32 s0;
    f32 s1;

    s1 = *(f32 *)(r0 + 0xc0);
    if (s1 == s0)
        return;
    r1 = *(u32 *)(r0 + 0x68);
    if ((r1 & 0x200000) == 0)
        return;
    if (*(u32 *)&s0 < 0x34000000)
        s0 = 0.0f;
    r1 |= 0x20000;
    *(f32 *)(r0 + 0xc0) = s0;
    *(u32 *)(r0 + 0x68) = r1;
}
