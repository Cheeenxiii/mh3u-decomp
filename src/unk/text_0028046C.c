#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_009a8c44(Obj *self);
extern void *uIDStudioDL_vftable;

void func_0028046c(void)
{
}

Obj *func_00280470(Obj *self)
{
    Obj *p = func_009a8c44(self);
    p->vt = &uIDStudioDL_vftable;
    return p;
}
