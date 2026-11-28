/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isSphereOverlap(f32 *a, f32 *b)
{
    f32 dx;
    f32 dy;
    f32 dz;
    f32 sum;
    f32 d2;
    f32 s2;
    f32 *p;

    dx = b[0] - a[0];
    p = a + 1;
    dy = b[1] - p[0];
    dz = b[2] - p[1];
    sum = a[3] + b[3];
    d2 = dx * dx + dy * dy + dz * dz;
    s2 = sum * sum;
    if (d2 <= s2)
        return 1;
    return 0;
}
