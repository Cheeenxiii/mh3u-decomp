#include "types.h"
extern f32 calcClosestPointOnSegment(void *a, void *b, void *c, void *d);
s32 func_0022a698(void *a, void *b)
{
    return calcClosestPointOnSegment(b, a, 0, 0) < 1.1920929e-07f;
}
