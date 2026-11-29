#include "types.h"
#include "ptr.h"
#include "game/uIDPanelCustom.h"

s32 cGUIInst_playSequence(s32, s32, s32);
s32 reset_00297d98(u8 *);
/* name: resetEntries */

void uIDPanelCustom_setTexture(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    cGUIInst_playSequence(arg1, 2, 0);
    LD(s32, arg0, 0x4CC) = arg1;
}

void func_0038d8e4(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x488);
    if (temp_r0 != 0) {
        cGUIInst_playSequence(temp_r0, arg1, 0);
    }
}

void func_0038d8fc(uIDPanelCustom *this, u32 param_2) {
    s32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (u8 *)this + (var_r4 * 0x70);
        if (temp_r0[0x4EC] == param_2) {
            reset_00297d98(temp_r0 + 0x4D0);
        }
        var_r4 += 1;
    } while (var_r4 < 7);
}
