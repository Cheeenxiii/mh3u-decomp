#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_00974308(Obj *self);
extern void *uIDStudio_vftable;

void func_009a8c40(void)
{
}

Obj *func_009a8c44(Obj *self)
{
    Obj *p = func_00974308(self);
    p->vt = &uIDStudio_vftable;
    return p;
}
