#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern P(void) uIDStudio_vftable;

void func_009a8c40(void)
{
}

Obj *func_009a8c44(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDStudio_vftable;
    return p;
}
