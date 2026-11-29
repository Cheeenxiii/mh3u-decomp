#include "types.h"
extern f32 calcSegmentDistance(void *a, void *b, void *c, void *d);
s32 isNearZero(void *a, void *b)
{
    return calcSegmentDistance(a, b, 0, 0) < 1.1920929e-07f;
}
