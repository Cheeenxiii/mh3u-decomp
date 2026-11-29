#include "types.h"

void uIDPanelHunter_updatePanel_003987e4(s32 arg0);
s32 uIDCockpitItem_setId(s32, s32, s32);

void func_0039231c(u8 *self) {
    if ((*(s32 *)((u8 *)(self) + 0x158)) & 1) {
        uIDPanelHunter_updatePanel_003987e4((s32) self);
    }
}

void func_00392330(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r2;

    if ((*(s32 *)((u8 *)(arg0) + 0x2A0)) != 0) {
        temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x574));
        var_r2 = 0;
        switch (temp_r3) {
        case 1:
            break;
        case 2:
            var_r2 = 8;
            break;
        case 3:
            var_r2 = 0x12;
            break;
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x354));
        if (temp_r0 != 0) {
            uIDCockpitItem_setId(temp_r0, arg1 + var_r2, 0);
        }
    }
}
