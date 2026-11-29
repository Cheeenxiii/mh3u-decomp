#include "ptr.h"
typedef float f32;
typedef struct { char pad[0x260]; f32 a[3]; f32 pad2; f32 b[3]; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
void func_00839968(S *self)
{
    self->p->a[0] = 0.0f;
    self->p->a[1] = 0.0f;
    self->p->a[2] = 0.0f;
    self->p->b[0] = 0.0f;
    self->p->b[1] = 0.0f;
    self->p->b[2] = 0.0f;
}
