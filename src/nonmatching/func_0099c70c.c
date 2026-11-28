/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0099c70c(void)
{
    u32 r1;
    u32 r2;
    u32 r3;
    u32 ip;
    u8 *r0;

    if (r1 == 0)
        return;
    if (r1 >= 0x14)
        return;
    ip = *(u32 *)(0x0099c744 + r1 * 2);
    r1 = *(u32 *)(r0 + 0x14);
    r2 = 1;
    ip = (s16)(ip + r2);
    r0 = (u8 *)(ip + r1 + 0x6000);
    r3 = r0[0x17c];
    r0[0x17c] = r3 & ~(r2 << r3);
}
