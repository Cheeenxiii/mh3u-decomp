/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct S { u32 flags; u8 pad[0xc]; f32 f10, f14, f18, f1c; u8 pad2[8]; f32 f28; } S;
extern f32 calcRaySlabIntersection(S *self);
static __inline f32 fade(S *self, u32 w, f32 t)
{
    if (self->f10 >= t) return 0.0f;
    if (self->f1c <= t) return 0.0f;
    if (self->f14 > t) {
        if (w & 0x40000000) return 0.0f;
        return (t - self->f10) / (self->f14 - self->f10);
    }
    if (self->f18 < t) {
        if ((s32)w < 0) return 0.0f;
        return 1.0f - (t - self->f18) / (self->f1c - self->f18);
    }
    return 1.0f;
}
s32 calcInterpolatedValue_00875fb8(S *self, s32 a, s32 b, s32 m, f32 t)
{
    f32 v = 1.0f;
    u32 w = self->flags;
    if (w & 0x20000000) v *= fade(self, w, t);
    if (w & 0x80) v *= calcRaySlabIntersection(self);
    return ((s32)((self->f28 + (1.0f - self->f28) * v) * 256.0f) * m) >> 8;
}
