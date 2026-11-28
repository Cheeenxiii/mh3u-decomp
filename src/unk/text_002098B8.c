#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
extern s32 checkRayHit(void *a, void *b, void *c, f32 *t, V *out, f32 r);
s32 func_002098b8(void *a, void *b, void *c, f32 r)
{
    V v;
    f32 t;
    v.w = 0.0f;
    t = 0.0f;
    return checkRayHit(a, b, c, &t, &v, r);
}
