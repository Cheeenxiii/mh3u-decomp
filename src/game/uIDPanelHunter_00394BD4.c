#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void uIDPanelHunter_updateWeaponOffset(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r2;

    if ((LD(s32, arg0, 0x294) != 0) && (LD(u8, arg0, 0x6C1) == 0)) {
        temp_r3 = LD(s32, arg0, 0x568);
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
        temp_r0 = LD(s32, arg0, 0x348);
        if (temp_r0 != 0) {
            cGUIInst_playSequence(temp_r0, arg1 + var_r2, 0);
        }
    }
}
