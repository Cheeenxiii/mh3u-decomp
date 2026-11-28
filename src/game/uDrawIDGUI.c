#include "types.h"

typedef struct A A;
typedef struct VT { void *p[0x3d]; void *(*ff4)(A *, s32); } VT;
struct A { VT *vt; };
extern void func_00292e44(void *o, f32 v);
extern void func_00292e68(void *o, f32 v);

void uDrawIDGUI_vf71(A *self, s32 a, f32 v)
{
    void *o = self->vt->ff4(self, a);
    if (o) func_00292e44(o, v);
}

void uDrawIDGUI_vf73(A *self, s32 a, f32 v)
{
    void *o = self->vt->ff4(self, a);
    if (o) func_00292e68(o, v);
}
