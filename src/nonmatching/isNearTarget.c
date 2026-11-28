/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
} S;

extern f32 func_001fcb48(S *s, s32 a, s32 b);
extern f32 calcSegmentDistance(s32 a, s32 b);

u32 isNearTarget(S *s)
{
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    S tmp;
    f32 r;

    dx = s->a - s->x;
    dy = s->b - s->y;
    dz = s->c - s->z;
    dist = dx * dx + dy * dy + dz * dz;
    if (dist < 0.0f) {
        r = calcSegmentDistance(0, 0);
        if (s->e * s->e < r) {
            return 0;
        }
        return 1;
    }
    tmp.x = s->x;
    tmp.y = s->y;
    tmp.z = s->z;
    tmp.a = s->e;
    r = func_001fcb48(&tmp, 0, 0);
    if (r > s->e * s->e) {
        return 1;
    }
    return 0;
}
