#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *func_00102c80(Obj *self);
extern void *sAppSystemBase_vftable;

void func_0032e370(void)
{
}

Obj *func_0032e374(Obj *self)
{
    Obj *p = func_00102c80(self);
    p->vt = &sAppSystemBase_vftable;
    return p;
}
