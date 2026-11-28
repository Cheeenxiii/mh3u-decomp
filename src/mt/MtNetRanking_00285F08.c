#include "types.h"
typedef struct S S;
struct VT { void *f[7]; void (*g)(S *, void *); };
struct S { struct VT *vt; };
extern void MtNetObject_vf10(S *);
void func_00285f08(S *self)
{
    s32 v[4];
    MtNetObject_vf10(self);
    self->vt->g(self, v);
}
