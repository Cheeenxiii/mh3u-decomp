#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_00537520(Obj *self);
extern P(void) uIDLBase_vftable;

void func_00974304(void)
{
}

Obj *func_00974308(Obj *self)
{
    Obj *p = init_00537520(self);
    p->vt = &uIDLBase_vftable;
    return p;
}
