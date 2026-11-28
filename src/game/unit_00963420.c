#include "types.h"

void func_00963420(u32 r0, u32 r1)
{
    u32 *p;
    u32 r2;
    u32 r3;

    p = *(u32 **)r0;
    if (*(u8 *)((u8 *)p + 4) != 0) {
        return;
    }
    r2 = *(u32 *)((u8 *)p + 0x120);
    r3 = 0x18;
    r1 = r3 & (r1 << 3);
    r2 = r2 & ~0x18;
    r1 = r1 | r2;
    *(u32 *)((u8 *)p + 0x120) = r1;
}
