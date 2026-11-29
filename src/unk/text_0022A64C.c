#include "types.h"
extern f32 calcClosestPointSegment(void *a, void *b, void *c, void *d);
s32 isLessThanHalf(void *a, void *b)
{
    return calcClosestPointSegment(b, a, 0, 0) < 1.1920929e-07f;
}
