#include "types.h"
extern f32 calcClosestPointOnSegment_001fdad8(void *a, void *b, void *c, void *d);
s32 func_00229958(void *a, void *b)
{
    return calcClosestPointOnSegment_001fdad8(a, b, 0, 0) < 1.1920929e-07f;
}
