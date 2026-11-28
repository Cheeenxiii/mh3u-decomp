#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *init_00537520(Obj *self);
extern void *uIDResidentLoad_vftable;
Obj *func_003c3f88(Obj *self)
{
    Obj *p = init_00537520(self);
    p->vt = &uIDResidentLoad_vftable;
    return p;
}
