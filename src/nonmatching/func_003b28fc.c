/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003b28fc(void *a0, u32 *a1)
{
    u32 r3;
    u8 *r0;
    u32 v;

    r3 = *(u32 *)((u8 *)a0 + 0xc);
    r3 = 0x10 & (r3 >> 20);
    r0 = (u8 *)a0 + r3;
    v = a1[0];
    *(u32 *)(r0 + 0x60) = v;
    r0 += 0x60;
    *(u32 *)(r0 + 4) = a1[1];
    *(u32 *)(r0 + 8) = a1[2];
    *(f32 *)(r0 + 0xc) = 1.0f;
}
