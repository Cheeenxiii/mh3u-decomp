#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
extern s32 func_0022587c(void *a, void *b, V *out, f32 *t);
s32 func_00225854(void *a, void *b)
{
    V v;
    f32 t;
    v.w = 0.0f;
    return func_0022587c(a, b, &v, &t);
}
