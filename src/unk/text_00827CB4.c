#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initParam(Obj *self);
extern void *uEm076_vftable;
Obj *func_00827cb4(Obj *self)
{
    Obj *p = initParam(self);
    p->vt = &uEm076_vftable;
    return p;
}
