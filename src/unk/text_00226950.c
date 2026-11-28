#include "types.h"
extern f32 calcClosestPointOnSegment_001fdad8(void *a, void *b, void *c, void *d);
s32 func_00226950(void *a, void *b, void *c, void *d)
{
    return calcClosestPointOnSegment_001fdad8(a, b, c, d) < 1.1920929e-07f;
}
