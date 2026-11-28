#include "types.h"

extern f32 calcClosestPointOnSegment(f32 *a, f32 *b, f32 *c, f32 *d);

s32 func_0022a698(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = calcClosestPointOnSegment(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
