#include "types.h"
typedef struct { u8 pad[0x14]; f32 dt; } S;
s32 uAinpcPreview_calcInterpolatedAngle(S *self, s32 cur, s32 tgt, u32 speed)
{
    f32 sp = (f32)speed;
    f32 k = 0.5f;
    f32 dt = self->dt;
    u16 d = cur - tgt;
    u16 step = (u32)(self->dt * (sp * k));
    s32 a = (s16)d;
    if (a < 0) a = -a;
    if (a < step) return cur;
    if (d < 0x8000) return (u16)(tgt + step);
    return (u16)(tgt - step);
}
