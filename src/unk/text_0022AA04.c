#include "types.h"
typedef struct { f32 x, y, z, r; } S;
extern f32 func_001fcb48(void *, S *, s32);
s32 isInRange_0022aa04(S *self, void *p)
{
    f32 r2 = self->r * self->r;
    return func_001fcb48(p, self, 0) <= r2;
}
