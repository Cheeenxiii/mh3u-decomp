#include "types.h"
typedef struct S S;
typedef struct T T;
struct TVT { void *f[9]; void (*g)(T *, void *); };
struct T { struct TVT *vt; };
struct VT { void *f[6]; s32 (*ok)(S *); };
struct S { struct VT *vt; u8 pad[0x74]; T *t; };
extern void func_0022d080(S *);
extern __weak void release_0022d104(S *);
void func_002873cc(S *self, void *v)
{
    func_0022d080(self);
    if (self->t && !self->vt->ok(self)) self->t->vt->g(self->t, v);
    release_0022d104(self);
}
