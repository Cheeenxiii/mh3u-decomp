#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
extern s32 calcRayTriangleIntersection_00224ec4(void *a, void *b, V *out, f32 *t);
s32 func_00224e9c(void *a, void *b)
{
    V v;
    f32 t;
    v.w = 0.0f;
    return calcRayTriangleIntersection_00224ec4(a, b, &v, &t);
}
