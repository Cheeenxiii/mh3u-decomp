#include "types.h"
typedef struct S S;
typedef struct T T;
struct TVT { void *f[8]; s32 (*rd)(T *, void *, s32); };
struct T { struct TVT *vt; };
struct VT { void *f[6]; s32 (*ok)(S *); };
struct S { struct VT *vt; T *t; };
void MtFileStream_vf13(S *self, void *buf, s32 n)
{
    if (self->t && self->vt->ok(self)) self->t->vt->rd(self->t, buf, n);
}
