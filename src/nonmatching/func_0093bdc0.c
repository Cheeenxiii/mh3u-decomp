/* Not matching yet: equivalent code, a few instructions differ. */
/* name: copyTransform */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 px;
    f32 py;
    f32 pz;
    f32 pad;
} Vec;

void func_0093bdc0(Vec *src, Vec *dst)
{
    f32 zero = 0.0f;
    f32 dx, dy, dz;
    f32 *sp;
    f32 *dp;

    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = zero;
    dst->px = src->px;
    dst->py = src->py;
    dst->pz = src->pz;
    dst->pad = zero;

    sp = &src->px;
    dx = src->px - src->x;
    dy = src->py - src->y;
    dz = src->pz - src->z;

    dst->x = dx;
    dst->y = dy;
    dst->z = dz;
    dst->w = zero;
    dp = &dst->px;
    dp[0] = zero;
    dp[1] = zero;
    dp[2] = zero;
    dp[3] = zero;
}
