#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
extern f32 calcNormal(void *a, void *b, V *out);
f32 func_00223e6c(void *a, void *b)
{
    V v;
    v.w = 0.0f;
    return calcNormal(a, b, &v);
}
