#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initParam(Obj *self);
extern P(void) uEm030_vftable;
Obj *func_00790f24(Obj *self)
{
    Obj *p = initParam(self);
    p->vt = &uEm030_vftable;
    return p;
}
