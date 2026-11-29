#include "types.h"

extern f32 calcAtan2(f32, f32);
typedef struct { f32 t, v; } K;

u16 calcAngle_005848c8(f32 x0, f32 y0, f32 x1, f32 y1) {
    return (u16)(s32)(calcAtan2(x1 - x0, y1 - y0) * 65536.0f * 0.15915494f + 0.5f);
}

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
