/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00403118(u8 *arg0) {
    u32 *r1;
    u8 *r2;
    u32 *r3;
    u32 r4;
    f32 v;

    r1 = *(u32 **)(arg0 + 0x24);
    r2 = *(u8 **)(arg0 + 0x38);
    r3 = *(u32 **)(r1 + 0x20);
    r4 = *(u32 *)(r2 + 0x78);
    v = *(f32 *)(r2 + 0x7c);
    r3 = *(u32 **)(r3 + 0x60);
    r4 = r4 >> 0x10;
    r1 = (u32 *)r3[r4];
    r1 = (u32 *)((u8 *)r1 + (u32)r3);
    r3 = *(u32 **)(arg0 + 0x1b0);
    if (!(*(u32 *)(r2 + 0x78) & 0x800)) {
        r1 = (u32 *)((u8 *)r1 - 1);
    }
    r1 = (u32 *)((u32)r1 * (u32)v);
    r1 = (u32 *)((u8 *)r1 + 0x1c);
    r1 = (u32 *)((u8 *)r1 + (u32)r3);
    *(f32 *)0 = *(f32 *)r1;
}
