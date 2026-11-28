/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0025b1ec(void)
{
    u32 r3;
    u32 r1;
    u32 r2;
    u32 ip;

    r3 = *(u32 *)((u8 *)0 + 0x114);
    ip = 0xf000000;
    r1 = ip & (r1 << 24);
    r3 = r3 & ~0xf000000;
    r1 = r1 | r3;
    r2 = 6;
    r3 = r1 << 4;
    *(u32 *)((u8 *)0 + 0x114) = r1;
    if (r2 == (r3 >> 28)) {
        return;
    }
    r1 = (u32)((u8 *)0 + 0x170);
    setTargetPosition();
}
