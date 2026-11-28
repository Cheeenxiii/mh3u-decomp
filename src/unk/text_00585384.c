#include "types.h"
typedef struct { f32 x; volatile f32 y; f32 z, w; } V3;
extern f32 fdiv(f32 a, f32 b);
void func_00585384(V3 *v, u32 *pitch, u32 *yaw)
{
    *yaw = (u16)(s32)(fdiv(v->x, v->z) * 65536.0f * 0.15915494f + 0.5f);
    {
        f32 x = v->x;
        f32 z = v->z;
        f32 l = __sqrtf(x * x + z * z);
        *pitch = (u16)(s32)(fdiv(-v->y, l) * 65536.0f * 0.15915494f + 0.5f);
    }
}
