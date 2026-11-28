/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 calcBufferOffset(u8 *p, u32 a, u32 b, u32 c)
{
    u32 r;
    u32 ip;

    r = func_00a2f78c_helper(*(u32 *)(p + 0x10) & 0xff);
    ip = *(u16 *)(p + 0x18);
    r = r >> 3;
    return (b * r + *(u32 *)(p + 0x28)) + (ip * c) * r;
}
