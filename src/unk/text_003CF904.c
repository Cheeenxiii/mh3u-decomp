#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_001f36f0(Obj *self);
extern void *uIDCockpitWsword_vftable;

void func_003cf904(void)
{
}

Obj *func_003cf908(Obj *self)
{
    Obj *p = func_001f36f0(self);
    p->vt = &uIDCockpitWsword_vftable;
    return p;
}
