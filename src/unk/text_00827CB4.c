#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initParam(Obj *self);
extern P(void) uEm076_vftable;
Obj *func_00827cb4(Obj *self)
{
    Obj *p = initParam(self);
    p->vt = &uEm076_vftable;
    return p;
}
