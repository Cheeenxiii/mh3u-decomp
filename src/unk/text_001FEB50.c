#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
extern f32 calcClampedDistSq(void *a, void *b, V *out);
f32 func_001feb50(void *a, void *b)
{
    V v;
    v.w = 0.0f;
    return calcClampedDistSq(a, b, &v);
}
