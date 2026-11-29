#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern P(void) uSysIDStartMenu_vftable;
Obj *func_003c56f4(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDStartMenu_vftable;
    return p;
}
