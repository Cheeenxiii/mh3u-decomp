#include "types.h"
extern f32 calcAtan2(f32 y, f32 x);
typedef struct { f32 x; f32 y; f32 z; } V3;
static __inline f32 len(V3 *v) { return __sqrtf(v->x * v->x + v->z * v->z); }
static __inline u16 cv(f32 r) { return (u16)(s32)(r * 65536.0f * 0.15915494f + 0.5f); }
u16 calcPitchAngle_00584d68(V3 *v)
{
    f32 l = len(v);
    return cv(calcAtan2(-v->y, l));
}
