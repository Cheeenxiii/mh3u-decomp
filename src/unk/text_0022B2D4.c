#include "types.h"
typedef struct { f32 x, y, z, r; } S;
extern f32 calcDistSqToPlane(void *, S *, s32);
s32 func_0022b2d4(S *self, void *p)
{
    f32 r2 = self->r * self->r;
    return calcDistSqToPlane(p, self, 0) <= r2;
}
