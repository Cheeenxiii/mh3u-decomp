#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_00974018(Obj *self);
extern P(void) uIDArenaBackGround_vftable;

void func_00417844(void)
{
}

Obj *func_00417848(Obj *self)
{
    Obj *p = init_00974018(self);
    p->vt = &uIDArenaBackGround_vftable;
    return p;
}
