#include "types.h"
extern f32 calcClosestPointsSegment(void *a, void *b, void *c, void *d);
s32 func_0022a814(void *a, void *b, void *c, void *d)
{
    return calcClosestPointsSegment(a, b, c, d) < 1.1920929e-07f;
}
