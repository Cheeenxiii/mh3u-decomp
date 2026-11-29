#include "types.h"
extern f32 calcDistSqToPlane(void *a, void *b, void *c, void *d);
s32 func_00229ad8(void *a, void *b, void *c, void *d)
{
    return calcDistSqToPlane(a, b, 0, d) < 1.1920929e-07f;
}
