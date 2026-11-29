#include "types.h"
extern f32 calcClosestPointSegment(void *a, void *b, void *c, void *d);
s32 func_0022697c(void *a, void *b)
{
    return calcClosestPointSegment(a, b, 0, 0) < 1.1920929e-07f;
}
