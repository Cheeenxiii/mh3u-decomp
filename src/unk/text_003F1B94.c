#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDLobbyShoTrade8_vftable;

void func_003f1b94(void)
{
}

Obj *func_003f1b98(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyShoTrade8_vftable;
    return p;
}
