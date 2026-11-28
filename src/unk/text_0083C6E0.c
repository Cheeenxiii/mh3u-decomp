#include "types.h"
typedef struct { u8 pad[0x5c]; f32 f5c; } Q;
typedef struct { u8 pad[0x228]; Q q; } S;
typedef struct { u8 pad[0x278]; f32 f278; } S2;
extern f32 calcInterpolatedValue_0058493c(void *a, f32 t);
f32 func_0083c6e0(S *self, void *a)
{
    Q *q = &self->q;
    return calcInterpolatedValue_0058493c(a, ((S2 *)self)->f278) * (q->f5c * 2.0f);
}
