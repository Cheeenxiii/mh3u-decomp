/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void calcPosition_00a13118(void)
{
    u32 *r0;
    u8 *r1;
    u32 r2;
    f32 s0;
    u8 *p;
    u8 *q;
    f32 a0;
    f32 a1;
    f32 a2;
    f32 b0;
    f32 b1;
    f32 b2;

    r2 = *(u32 *)(r1 + 0x1c4);
    s0 = 0.0f;
    if (r2 & 0x20000000)
    {
        *(u32 *)(r0 + 0) = *(u32 *)(r1 + 0x40);
        *(u32 *)(r0 + 4) = *(u32 *)(r1 + 0x44);
        *(u32 *)(r0 + 8) = *(u32 *)(r1 + 0x48);
        *(f32 *)(r0 + 0xc) = s0;
        return;
    }
    p = r1 + 0x40;
    q = (u8 *)(*(u32 *)(r1 + 0x1bc) + 0x20);
    a0 = *(f32 *)(p + 0);
    a1 = *(f32 *)(p + 4);
    a2 = *(f32 *)(p + 8);
    b0 = *(f32 *)(q + 0);
    b1 = *(f32 *)(q + 4);
    b2 = *(f32 *)(q + 8);
    *(f32 *)(r0 + 0xc) = s0;
    *(f32 *)(r0 + 0) = a0 + b0;
    *(f32 *)(r0 + 4) = a1 + b1;
    *(f32 *)(r0 + 8) = a2 + b2;
}
