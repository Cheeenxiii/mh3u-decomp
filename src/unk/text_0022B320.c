#include "types.h"
typedef struct { f32 x, y, z, r; } S;
extern f32 calcDistSqFromAxis(void *, S *, s32);
s32 isLengthLessThan(S *self, void *p)
{
    f32 r2 = self->r * self->r;
    return calcDistSqFromAxis(p, self, 0) <= r2;
}
