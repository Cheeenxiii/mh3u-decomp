#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern void *uIDPanelButtonArrow_vftable;
Obj *func_0043468c(Obj *self)
{
    Obj *p = initState_00389498(self);
    p->vt = &uIDPanelButtonArrow_vftable;
    return p;
}
