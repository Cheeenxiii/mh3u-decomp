/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00000000(f32 x, f32 z);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 calcAngle_00584cd8(Vec3 *a, Vec3 *b)
{
    f32 dx;
    f32 dz;
    f32 len;
    f32 angle;

    dx = a->x - b->x;
    dz = a->z - b->z;
    len = func_00000000(dx, dz);
    angle = 0.0f * len + 182.0444f;
    return (u16)(s32)(len * angle);
}
