/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isInTouchArea */
#include "types.h"
#include "game/uIDPanelCustom.h"

s32 func_00297ff4(s32 *, s32);
s32 func_005359e4(s32 *, s32);

s32 uIDPanelCustom_isInTouchArea(uIDPanelCustom *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 temp_r6;
    s32 var_r4;

    if (arg1 != 0) {
        var_r4 = 0;
        do {
            temp_r6 = *(s32 *)((u8 *)((u8 *)arg0 + (var_r4 * 4)) + 0x3AC);
            func_00297ff4(&sp0, arg1);
            func_005359e4(&sp8, temp_r6);
            if ((sp0 >= sp8) && (sp10 >= sp0)) {
                if ((sp4 >= spC) && (sp14 >= sp4)) {
                    return 1;
                }
            }
            var_r4++;
        } while (var_r4 < 7);
    }
    return 0;
}
