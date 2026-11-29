#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDLobbyMyhTitle_vftable;

void func_003d487c(void)
{
}

Obj *func_003d4880(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDLobbyMyhTitle_vftable;
    return p;
}
