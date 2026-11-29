#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDLobbyShoPaper2_vftable;

void func_003ee440(void)
{
}

Obj *func_003ee444(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyShoPaper2_vftable;
    return p;
}
