#include "types.h"

s32 uIDPanelButton_vf73();
extern u8 *data_00c406c0;
typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { void *vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern void *uIDPanelButtonArrow_vftable;
s32 uIDPanelButton_vf75();

void uIDPanelButtonArrow_vf73(u8 *arg0) {
    s32 temp_r1;

    uIDPanelButton_vf73();
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x17C));
    if (temp_r1 == 0x56) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 4;
    } else if (temp_r1 == 0x57) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 8;
    }
}

void func_004345e8(void **arg0) {
    Args a;

    a = *(Args *)((u8 *)arg0 + 0x240);
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x124))(arg0, &a);
}

Obj *func_0043468c(Obj *self);

void uIDPanelButtonArrow_vf75(u8 *arg0) {
    s32 temp_r1;

    uIDPanelButton_vf75();
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x17C));
    if (temp_r1 == 0x56) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 4;
    } else if (temp_r1 == 0x57) {
        (*(s32 *)((u8 *)(data_00c406c0) + 0x38)) |= 8;
    }
}
