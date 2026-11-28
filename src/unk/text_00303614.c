#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyMyhLR_vftable;

void func_00303614(void)
{
}

Obj *func_00303618(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyMyhLR_vftable;
    return p;
}
