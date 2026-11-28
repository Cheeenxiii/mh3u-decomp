/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sEnemy_calcPosition(u8 *r1, f32 *r2)
{
    f32 s0, s1, s2, s3, s4, s5, s6;

    if (*r1 != 0) {
        s0 = *(f32 *)(r1 + 8);
        s2 = *(f32 *)(r1 + 0x18);
        s3 = *(f32 *)(r1 + 0xc);
        s6 = *(f32 *)(r1 + 0x1c);
        s1 = *(f32 *)(r1 + 0x10);
        s5 = *(f32 *)(r1 + 0x20);
        s2 = s0 + s2;
        s3 = s3 + s6;
        s0 = s1 + s5;
        s1 = 0.5f;
        s5 = s2 * s1;
        s2 = s3 * s1;
        s0 = s0 * s1;
        *(f32 *)r2 = s5;
        *(f32 *)(r2 + 1) = s2;
        *(f32 *)(r2 + 2) = s0;
        *(f32 *)(r2 + 3) = s4;
    } else {
        *(f32 *)r2 = s0;
        *(u32 *)(r2 + 1) = *(u32 *)(r1 + 0xc);
        *(u32 *)(r2 + 2) = *(u32 *)(r1 + 0x10);
    }
}
