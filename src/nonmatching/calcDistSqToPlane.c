/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getClosestPointOnPlane */
#include "types.h"

void calcDistSqToPlane(f32 *a, f32 *b, f32 *out)
{
    f32 dx, dy, dz;
    f32 d;
    f32 nx, ny, nz;

    dx = b[0] - a[0];
    dy = b[1] - a[1];
    dz = b[2] - a[2];

    nx = a[4];
    ny = a[5];
    nz = a[6];

    d = nx * dx + ny * dy + nz * dz;
    if (d < 0.0f) {
        d = 0.0f;
    }
    if (out != 0) {
        *out = d;
    }

    dx = dx - nx * d;
    dy = dy - ny * d;
    dz = dz - nz * d;
}
