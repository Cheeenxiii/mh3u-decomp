/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCockpitItemVisibility */
#include "types.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
u8 func_0058e194(u8 *arg0);
s32 uDrawIDGUI_setVisible(s32, s32);
extern s32 data_00c3b978;
extern u8 *data_00c406c0;
extern s32 data_00c409d0;

void func_004371e0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r6;
    u8 *var_r0_2;
    u8 temp_r4;
    u8 var_r0;
    u8 *temp_r1;

    cGUIInst_playSequence((u8 *)**(s32 **)(arg0 + 0x504), 0, 0);
    temp_r4 = (u8)*(u16 *)(data_00c406c0 + 0x625A);
    if ((func_0058e194((u8 *)data_00c3b978) != 0)
            ? ((u32)temp_r4 >= 8U)
            : ((u32)temp_r4 >= 9U)) {
        var_r0 = 0;
    } else {
        temp_r6 = data_00c409d0;
        temp_r0 = temp_r6 + temp_r4;
        if (func_0058e194((u8 *)data_00c3b978) != 0) {
            var_r0_2 = (u8 *)(temp_r0 + 0xB900 + 0xFF);
        } else {
            var_r0_2 = (u8 *)(temp_r0 + 0xB900 + 0xF6);
        }
        var_r0 = *var_r0_2;
    }
    temp_r1 = *(u8 **)(arg0 + 0x4F0);
    temp_r2 = *(s32 *)temp_r1;
    temp_r4_2 = *(s32 *)(temp_r1 + 4);
    if ((temp_r2 != 0) && (temp_r4_2 != 0)) {
        if (var_r0 == 0) {
            uDrawIDGUI_setVisible(temp_r2, 0);
            uDrawIDGUI_setVisible(temp_r4_2, 0);
        } else if (var_r0 == 1) {
            uDrawIDGUI_setVisible(temp_r2, 1);
            uDrawIDGUI_setVisible(temp_r4_2, 0);
        } else if (var_r0 == 2) {
            uDrawIDGUI_setVisible(temp_r2, 0);
            uDrawIDGUI_setVisible(temp_r4_2, 1);
        }
    }
    *(s16 *)(arg0 + 0x4B4) = -1;
}
