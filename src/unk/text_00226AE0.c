#include "types.h"
extern f32 calcSegmentDistance(void *a, void *b, void *c, void *d);
s32 isNearZero(void *a, void *b, void *c, void *d)
{
    return calcSegmentDistance(a, b, c, d) < 1.1920929e-07f;
}
