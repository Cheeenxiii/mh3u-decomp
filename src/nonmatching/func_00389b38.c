/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0038edfc(s32 arg0);
s32 sUserData_getPanelPreset(s32 arg0, s32 arg1);
void uIDPanelCustom_updateGridLayout(s32 arg0, s32 arg1);
extern s32 data_00c43360;

void func_00389b38(u8 *arg0, u32 arg1, u8 *arg2) {
    s32 temp_r6;
    s32 var_r1;

    temp_r6 = LD(s32, arg0, 0xA68);
    if ((arg2 != NULL) && (arg1 < 6U)) {
        func_0038edfc((s32) arg0);
        if (arg1 == 0) {
            var_r1 = temp_r6;
        } else {
            var_r1 = sUserData_getPanelPreset(data_00c43360, (s32) (u8) arg1);
        }
        LD(u8, arg2, 0xC) = (u8) (LD(u8, var_r1, 0xC));
        LD(u16, arg2, 0) = (u16) (LD(u16, var_r1, 0));
        LD(u16, arg2, 2) = (u16) (LD(u16, var_r1, 2));
        LD(u16, arg2, 4) = (u16) (LD(u16, var_r1, 4));
        LD(u16, arg2, 6) = (u16) (LD(u16, var_r1, 6));
        LD(u16, arg2, 8) = (u16) (LD(u16, var_r1, 8));
        LD(u16, arg2, 0xA) = (u16) (LD(u16, var_r1, 0xA));
        uIDPanelCustom_updateGridLayout((s32) arg0, var_r1);
    }
}
