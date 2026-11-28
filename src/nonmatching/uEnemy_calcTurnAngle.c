/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 uEnemy_calcTurnAngle(u8 *p, s32 a, s32 b)
{
    s32 d;
    s32 t;
    f32 f;
    u32 r;

    d = (u16)(a - b);
    t = (s16)d;
    if (t < 0)
        t = -t;
    f = *(f32 *)(p + 0x14);
    f = f * (0.5f * (f32)(u32)a);
    r = (u32)f;
    if ((u32)t < r)
        return (u16)a;
    if ((u32)d < 0x8000)
        return (u16)(r + b);
    return (u16)(b - r);
}
