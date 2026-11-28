#include "types.h"
extern f32 calcClosestPointOnSegment(void *a, void *b, void *c, void *d);
s32 func_00229984(void *a, void *b, void *c, void *d)
{
    return calcClosestPointOnSegment(a, b, c, d) < 1.1920929e-07f;
}
