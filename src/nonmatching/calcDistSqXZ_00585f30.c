/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 calcDistSqXZ_00585f30(f32 *r0, f32 *r1)
{
    f32 dy;
    f32 dz;
    f32 dx;

    dx = r1[0] - r0[0];
    dy = r1[2] - r0[2];
    dz = 0.0f;
    return dx * dx + dz * dz + dy * dy;
}
