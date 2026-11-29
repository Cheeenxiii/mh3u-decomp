#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern void *uGeometry2Base_vftable;

void func_0033b910(void)
{
}

Obj *func_0033b914(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uGeometry2Base_vftable;
    return p;
}
