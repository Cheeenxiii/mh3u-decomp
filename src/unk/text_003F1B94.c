#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyShoTrade8_vftable;

void func_003f1b94(void)
{
}

Obj *func_003f1b98(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyShoTrade8_vftable;
    return p;
}
