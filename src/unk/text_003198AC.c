#include "ptr.h"
typedef int s32;
typedef struct { s32 a, b; } P;
typedef struct { P(void) vt; s32 f4; s32 f8; P p; } S;
extern P(void) data_00b54efc;
void func_003198ac(S *self, s32 a, P p)
{
    void *v = &data_00b54efc; s32 z = 0;
    self->f4 = a;
    self->f8 = z;
    self->vt = v;
    self->p = p;
}
