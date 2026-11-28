#include "types.h"

typedef struct { f32 t, v; } K;

s32 isInRange_00584908(s32 a, f32 s0, f32 s1)
{
    if (s1 < (f32)a)
    {
        if (s0 >= (f32)a)
            return 1;
    }
    return 0;
}

f32 calcInterpolatedValue_0058493c(K *k, f32 t)
{
    for (;; k++) {
        if (k->t < 0.0f) return k->v;
        if (t >= k->t && k[1].t >= t) break;
    }
    return k->v + (k[1].v - k->v) * ((t - k->t) / (k[1].t - k->t));
}
