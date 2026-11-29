#include "types.h"
#include "ptr.h"

void uIDPanelHunter_updatePanel_003987e4(s32 arg0);
s32 cGUIInst_playSequence(s32, s32, s32);

void func_0039231c(u8 *self) {
    if (LD(s32, self, 0x158) & 1) {
        uIDPanelHunter_updatePanel_003987e4((s32) self);
    }
}

void func_00392330(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r2;

    if (LD(s32, arg0, 0x2A0) != 0) {
        temp_r3 = LD(s32, arg0, 0x574);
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
        temp_r0 = LD(s32, arg0, 0x354);
        if (temp_r0 != 0) {
            cGUIInst_playSequence(temp_r0, arg1 + var_r2, 0);
        }
    }
}
