#include "types.h"

void func_00859ae4(void)
{
}

void updateStateFlags_00859ae8(u32 *p, u32 r1)
{
    u32 v = p[0xc];
    if ((v & 0x3800) == 0)
    {
        r1 &= ~8;
    }
    r1 = (r1 << 0x15) >> 0x15;
    v = ((v >> 0xb) << 0xb) | r1;
    p[0xc] = v;
}
