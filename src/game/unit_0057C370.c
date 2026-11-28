#include "types.h"

extern u32 *data_00c43360;

void func_0057c370(u32 r0, u32 r1)
{
    u32 *r2;
    u8 *p;

    r2 = data_00c43360;
    r2 = (u32 *)((u8 *)r2 + 0x18);
    p = (u8 *)r2 + (r0 << 4) + 0x1000;

    if (p[0x128] == 0xd || p[0x128] == 0xb || p[0x128] == 0x11) {
        if (r1 == 0) {
            p[0x129] = (p[0x129] & ~0x20) | 0x10;
        } else {
            p[0x129] = p[0x129] & ~0x10;
        }
    }
}
