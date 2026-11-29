#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_00102c80(Obj *self);
extern P(void) sAppSystemBase_vftable;

void func_0032e370(void)
{
}

Obj *func_0032e374(Obj *self)
{
    Obj *p = func_00102c80(self);
    p->vt = &sAppSystemBase_vftable;
    return p;
}
