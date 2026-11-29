#include "types.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { void *vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern void *uIDPanelButtonArrow_vftable;

void func_00434664(void **arg0) {
    Args a;

    a = *(Args *)((u8 *)arg0 + 0x240);
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x12C))(arg0, &a);
}

Obj *func_0043468c(Obj *self)
{
    Obj *p = initState_00389498(self);
    p->vt = &uIDPanelButtonArrow_vftable;
    return p;
}
