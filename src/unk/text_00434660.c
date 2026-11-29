#include "types.h"
#include "ptr.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern P(void) uIDPanelButtonArrow_vftable;

typedef s32 VFn4B(void **, Args *);
void func_00434664(void **arg0) {
    Args a;

    a = LD(Args, arg0, 0x240);
    VCALL(arg0, 0x4B, VFn4B)(arg0, &a);
}

Obj *func_0043468c(Obj *self)
{
    Obj *p = initState_00389498(self);
    p->vt = &uIDPanelButtonArrow_vftable;
    return p;
}
