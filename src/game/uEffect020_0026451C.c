#include "types.h"
typedef struct K { u8 t; u8 v; } K;
u8 uEffect020_calcLerpColor(void *self, K *k, s32 t)
{
    for (;;) {
        if (k[0].t == 0xff) return k[0].v;
        if (k[0].t <= t && t <= k[1].t) {
            f32 r = (f32)(t - k[0].t) / (f32)(k[1].t - k[0].t);
            return (u8)((f32)k[0].v + (f32)(k[1].v - k[0].v) * r);
        }
        k++;
    }
}
