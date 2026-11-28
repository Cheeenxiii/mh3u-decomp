/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void lerpVec3(f32 *r0, f32 *r1, f32 *r2, f32 s0)
{
    f32 s1;
    f32 s2;
    f32 s3;

    s2 = r1[0];
    s1 = 1.0f;
    s3 = r2[0];
    s2 = s2 * s0;
    s1 = s1 - s0;
    s2 = s2 + s3 * s1;
    r0[0] = s2;
    s2 = r1[1];
    s3 = r2[1];
    s2 = s2 * s0;
    s2 = s2 + s3 * s1;
    r0[1] = s2;
    s3 = r1[2];
    s2 = r2[2];
    s0 = s3 * s0;
    s0 = s0 + s2 * s1;
    r0[2] = s0;
}
