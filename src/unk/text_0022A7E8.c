#include "types.h"

extern f32 calcDistSqFromAxis(f32 *a, f32 *b, f32 *c, f32 *d);

s32 isMoving(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = calcDistSqFromAxis(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
