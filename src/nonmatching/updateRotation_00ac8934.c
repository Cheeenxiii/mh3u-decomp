/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V { f32 x, y; volatile f32 z; f32 w; } V;
typedef struct P { u8 pad[0x160]; V v; } P;
typedef struct S { u8 pad[0x30]; P(P) p; } S;
extern f32 func_00a45ab4(f32);
void updateRotation_00ac8934(S *self, f32 x)
{
    V *q = &self->p->v;
    f32 a = q->x, c = q->z, d = q->w;
    f32 r = func_00a45ab4(x * (1.0f / 360.0f));
    q = &self->p->v;
    q->x = a;
    q->y = (x - r * 360.0f) * (1.0f / 180.0f) * 3.1415927f;
    q->z = c;
    q->w = d;
}
