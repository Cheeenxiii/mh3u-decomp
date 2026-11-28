#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uGeometry2Base_vftable;

void func_0033b910(void)
{
}

Obj *func_0033b914(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->vt = &uGeometry2Base_vftable;
    return p;
}
