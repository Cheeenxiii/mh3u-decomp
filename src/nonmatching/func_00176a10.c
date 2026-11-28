/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00176a10(void)
{
    u8 *p;
    f32 z;

    p = (u8 *)0;
    z = 0.0f;
    p[0xd0] = p[0xd0];
    *(u32 *)(p + 0xd0) = 0;
    *(f32 *)(p + 0x19c) = z;
    *(f32 *)(p + 0x1a0) = z;
    *(f32 *)(p + 0x1d4) = z;
    *(u32 *)(p + 0x1d8) = 0;
    *(u32 *)(p + 0x1e4) = 0;
}
