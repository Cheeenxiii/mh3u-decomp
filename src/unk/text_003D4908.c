#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyShoShip1_vftable;

void func_003d4908(void)
{
}

Obj *func_003d490c(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyShoShip1_vftable;
    return p;
}
