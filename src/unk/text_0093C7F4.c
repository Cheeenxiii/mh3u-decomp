#include "types.h"
extern f32 calcSqDist(void *a, void *b);
s32 func_0093c7f4(void *a, void *b, f32 r)
{
    return calcSqDist(a, b) <= r * r;
}
