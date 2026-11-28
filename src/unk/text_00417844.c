#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern Obj *init_00974018(Obj *self);
extern void *uIDArenaBackGround_vftable;

void func_00417844(void)
{
}

Obj *func_00417848(Obj *self)
{
    Obj *p = init_00974018(self);
    p->vt = &uIDArenaBackGround_vftable;
    return p;
}
