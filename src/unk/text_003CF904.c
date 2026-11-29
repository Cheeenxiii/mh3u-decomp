#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_001f36f0(Obj *self);
extern P(void) uIDCockpitWsword_vftable;

void func_003cf904(void)
{
}

Obj *func_003cf908(Obj *self)
{
    Obj *p = func_001f36f0(self);
    p->vt = &uIDCockpitWsword_vftable;
    return p;
}
