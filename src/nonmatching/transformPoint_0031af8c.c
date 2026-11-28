/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void transformPoint_0031af8c(void *a, s32 b, f32 *m)
{
    f32 *p;
    f32 s0, s1, s2;
    f32 s3, s4;
    f32 s5, s6, s7;
    f32 s8, s9, s10;
    f32 s11, s12;

    s0 = m[0];
    s1 = m[1];
    s2 = *((f32 *)a);
    s12 = m[2];
    s4 = *((f32 *)a + 1);
    s9 = m[6];
    s11 = m[4];
    s10 = m[5];
    s3 = *((f32 *)a + 2);
    s6 = m[10];
    s8 = m[8];
    s7 = m[9];

    s0 = s0 * s2;
    s1 = s1 * s2;
    s2 = s12 * s2;

    s0 = s0 + s11 * s4;
    s1 = s1 + s10 * s4;
    s2 = s2 + s9 * s4;

    p = (f32 *)((u8 *)a + (b << 4));
    s5 = 0.0f;
    p[3] = s5;
    s0 = s0 + s8 * s3;
    s1 = s1 + s7 * s3;
    s2 = s2 + s6 * s3;
    p[0] = s0;
    p[1] = s1;
    p[2] = s2;
}
