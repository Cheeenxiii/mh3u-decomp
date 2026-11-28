#include "types.h"

extern f32 calcDistSqToPlane(f32 *a, f32 *b, f32 *c, f32 *d);

s32 func_00229ad8(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = calcDistSqToPlane(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
