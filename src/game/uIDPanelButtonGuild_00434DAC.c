#include "types.h"
#include "ptr.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern P(void) uIDPanelButtonArrow_vftable;

typedef s32 VFn49(void **, Args *);
void func_00434db0(void **arg0) {
    Args a;

    a = LD(Args, arg0, 0x240);
    VCALL(arg0, 0x49, VFn49)(arg0, &a);
}

Obj *func_0043468c(Obj *self);
