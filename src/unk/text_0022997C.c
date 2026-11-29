#include "types.h"
extern f32 calcClosestPointOnSegment(void *a, void *b, void *c, void *d);
s32 func_00229984(void *a, void *b)
{
    return calcClosestPointOnSegment(a, b, 0, 0) < 1.1920929e-07f;
}
