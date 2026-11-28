#include "types.h"
extern f32 calcDistSqFromAxis(void *a, void *b, void *c, void *d);
s32 isMoving(void *a, void *b, void *c, void *d)
{
    return calcDistSqFromAxis(a, b, c, d) < 1.1920929e-07f;
}
