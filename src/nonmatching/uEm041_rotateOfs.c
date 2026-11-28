/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_00a46ad4(f32 x);
extern f32 uCnsIK_calcSin(f32 x);

void uEm041_rotateOfs(void *r0, u16 r1)
{
    f32 s19;
    f32 s20;
    f32 s16;
    f32 s17;
    f32 s18;
    f32 s0;
    f32 s2;
    f32 s3;
    u32 r5;

    r5 = r1;
    s19 = 0.0000152587890625f;
    s20 = 6.283185307179586f;
    s16 = *(f32 *)((u8 *)r0 + 4);
    s17 = *(f32 *)((u8 *)r0 + 8);

    s0 = (f32)r5;
    s0 = s0 * s19;
    s0 = s0 * s20;
    s18 = func_00a46ad4(s0);

    s0 = (f32)r5;
    s0 = s0 * s19;
    s0 = s0 * s20;
    s0 = uCnsIK_calcSin(s0);

    s2 = s0 * s16 - s18 * s17;
    s3 = s18 * s16 + s0 * s17;

    *(f32 *)((u8 *)r0 + 4) = s2;
    *(f32 *)((u8 *)r0 + 8) = s3;
}
