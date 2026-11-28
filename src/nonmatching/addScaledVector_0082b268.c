/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_0082b268_tbl;

void addScaledVector_0082b268(void)
{
    u32 *p;
    f32 *q;
    f32 s0, s1, s2, s3, s4;

    p = (u32 *)((u8 *)func_0082b268_tbl + 0);
    q = (f32 *)((u8 *)p + 0x38);
    s1 = *(f32 *)((u8 *)p + 0x260);
    s2 = *(f32 *)((u8 *)p + 0x264);
    s3 = *(f32 *)((u8 *)p + 0x268);
    s4 = *(f32 *)((u8 *)p + 0x14);
    s1 = s1 * s0;
    s2 = s2 * s0;
    s3 = s3 * s0;
    s0 = s4 * s4;
    s4 = s1 * s0;
    s1 = s2 * s0;
    s2 = q[0];
    s0 = s3 * s0;
    s2 = s2 + s4;
    q[0] = s2;
    s2 = q[1];
    s1 = s2 + s1;
    q[1] = s1;
    s1 = q[2];
    s0 = s1 + s0;
    q[2] = s0;
}
