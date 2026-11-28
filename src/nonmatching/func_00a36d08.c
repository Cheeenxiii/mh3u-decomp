/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a36d08(void)
{
    u32 *dst;
    u32 *base;

    base = (u32 *)0xe70;
    dst = (u32 *)0x1000;
    dst[0] = base[0x60 / 4];
    dst[1] = base[0x64 / 4];
    dst[2] = base[0x68 / 4];
    dst[3] = base[0x60 / 4];
}
