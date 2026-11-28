#include "types.h"
typedef struct K { u8 t; u8 r, g, b; } K;
void uEffect020_calcColorLerp(void *self, K *k, s32 t, u8 *out)
{
    for (;;) {
        if (k[0].t == 0xff) { out[0] = k[0].r; out[1] = k[0].g; out[2] = k[0].b; return; }
        if (k[0].t <= t && t <= k[1].t) {
            f32 r = (f32)(t - k[0].t) / (f32)(k[1].t - k[0].t);
            out[0] = (u8)((f32)k[0].r + (f32)(k[1].r - k[0].r) * r);
            out[1] = (u8)((f32)k[0].g + (f32)(k[1].g - k[0].g) * r);
            out[2] = (u8)((f32)k[0].b + (f32)(k[1].b - k[0].b) * r);
            return;
        }
        k++;
    }
}
