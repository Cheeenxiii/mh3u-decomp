/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    u8 *unk8;
} S1;

void func_00297b38(u32 *r0, S1 *r1, s32 *r2)
{
    f32 s2;
    f32 s3;
    f32 s0;
    f32 s1;
    s32 t0;
    s32 t1;
    u8 *r3;

    r3 = r1->unk8 + 0xcc;
    s3 = *(f32 *)((u8 *)r1 + 0x40);
    s2 = *(f32 *)((u8 *)r1 + 0x0);
    t0 = r2[0];
    t1 = r2[1];
    s0 = *(f32 *)r3;
    s1 = *(f32 *)(r3 + 4);
    s0 = s0 * s3;
    s1 = s1 * s3;
    s1 = (f32)t1 - s2 * s1;
    s0 = (f32)t0 - s2 * s0;
    r0[0] = (u32)(s32)s0;
    r0[1] = (u32)(s32)s1;
}
