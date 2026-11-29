#include "types.h"

s32 uDrawIDGUI_setVisible(s32, s32);

void setVisible_00325e84(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (arg1 != 0) {
        if (var_r0 != 0) {
            if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
                uDrawIDGUI_setVisible(var_r0, 1);
                uDrawIDGUI_setVisible((*(s32 *)((u8 *)(arg0) + 0x18)), 0);
                return;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            uDrawIDGUI_setVisible(var_r0, 1);
            return;
        }
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        if (var_r0 != 0) {
            uDrawIDGUI_setVisible(var_r0, 1);
        }
    } else {
        if (var_r0 != 0) {
            uDrawIDGUI_setVisible(var_r0, 0);
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        if (temp_r0 != 0) {
            uDrawIDGUI_setVisible(temp_r0, 0);
        }
    }
}

void func_00325f04(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
}
