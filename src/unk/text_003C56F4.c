#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uSysIDStartMenu_vftable;
Obj *func_003c56f4(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->vt = &uSysIDStartMenu_vftable;
    return p;
}
