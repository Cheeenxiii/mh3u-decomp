/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCustomPanelData */
#include "game/uIDPanelCustom.h"

void func_0038edfc(s32);
s32 func_00999054(s32, u32);
extern s32 data_00c43360;

void func_00389b38(uIDPanelCustom *this, u32 arg1, u16 *arg2) {
    u16 *temp_r6;
    u16 *var_r1;

    temp_r6 = *(u16 **)((u8 *)this + 0xA68);
    if ((arg2 != NULL) && (arg1 < 6U)) {
        func_0038edfc((s32)this);
        if (arg1 == 0) {
            var_r1 = temp_r6;
        } else {
            var_r1 = (u16 *)func_00999054(data_00c43360, (u8)arg1);
        }
        *(u8 *)((u8 *)arg2 + 0xC) = *(u8 *)((u8 *)var_r1 + 0xC);
        arg2[0] = var_r1[0];
        arg2[1] = var_r1[1];
        arg2[2] = var_r1[2];
        arg2[3] = var_r1[3];
        arg2[4] = var_r1[4];
        arg2[5] = var_r1[5];
        func_0038edfc((s32)this);
    }
}
