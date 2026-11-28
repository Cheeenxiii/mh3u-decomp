#include "types.h"

void func_003240ec(u8 *r0, u32 r1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)(r0 + 0xe8);
    r3 = r2 << 0x10;
    if (r1 == (r3 >> 0x1c)) {
        return;
    }
    r3 = 0xf000;
    r2 = r2 & ~0xf000;
    r1 = r3 & (r1 << 0xc);
    r1 = r1 | r2;
    *(u32 *)(r0 + 0xe8) = r1;
}
