#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_009a8c44(Obj *self);
extern P(void) uIDStudioDL_vftable;

void func_0028046c(void)
{
}

Obj *func_00280470(Obj *self)
{
    Obj *p = func_009a8c44(self);
    p->vt = &uIDStudioDL_vftable;
    return p;
}
