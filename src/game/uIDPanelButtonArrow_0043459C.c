#include "types.h"
#include "ptr.h"

s32 uIDPanelButton_vf73();
extern P(u8) data_00c406c0;
typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern P(void) uIDPanelButtonArrow_vftable;
s32 uIDPanelButton_vf75();

void uIDPanelButtonArrow_vf73(u8 *arg0) {
    s32 temp_r1;

    uIDPanelButton_vf73();
    temp_r1 = LD(s32, arg0, 0x17C);
    if (temp_r1 == 0x56) {
        LD(s32, data_00c406c0, 0x38) |= 4;
    } else if (temp_r1 == 0x57) {
        LD(s32, data_00c406c0, 0x38) |= 8;
    }
}

typedef s32 VFn49(void **, Args *);
void func_004345e8(void **arg0) {
    Args a;

    a = LD(Args, arg0, 0x240);
    VCALL(arg0, 0x49, VFn49)(arg0, &a);
}

Obj *func_0043468c(Obj *self);

void uIDPanelButtonArrow_vf75(u8 *arg0) {
    s32 temp_r1;

    uIDPanelButton_vf75();
    temp_r1 = LD(s32, arg0, 0x17C);
    if (temp_r1 == 0x56) {
        LD(s32, data_00c406c0, 0x38) |= 4;
    } else if (temp_r1 == 0x57) {
        LD(s32, data_00c406c0, 0x38) |= 8;
    }
}
