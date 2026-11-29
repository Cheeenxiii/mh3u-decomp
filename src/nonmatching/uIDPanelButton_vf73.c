/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a17264(u8 *arg0);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn26(u8 *, s32, s32);
void uIDPanelButton_vf73(u8 *self) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if ((LD(s32, self, 0x298) & 2) || (func_00a17264(self) != 1)) {
        if ((LD(s32, self, 0x17C) == 0xD) && (LD(u8, self, 0x320) == 1)) {
            temp_r0 = LDP(u8, self, 0x2A8);
            if (temp_r0 != NULL) {
                cGUIInst_playSequence(temp_r0, 1, 0);
            }
        }
        temp_r1 = LD(s32, self, 0x2B8);
        if (temp_r1 != 0) {
            VCALL(self, 0x26, VFn26)(self, temp_r1, 1);
        }
        if (!(LD(s32, self, 0x298) & 1)) {
            temp_r0_2 = LDP(u8, self, 0x2A8);
            if (func_00a17264(self) != 0) {
                if (temp_r0_2 != NULL) {
                    if ((LD(s32, temp_r0_2, 0xC) != 0x24) && (temp_r1_2 = LD(s32, self, 0x2C8), (temp_r1_2 != 0))) {
                        VCALL(self, 0x26, VFn26)(self, temp_r1_2, 1);
                    }
                    cGUIInst_playSequence(LDP(u8, self, 0x2A8), 0x24, 0);
                }
            } else {
                if (temp_r0_2 != NULL) {
                    if ((LD(s32, temp_r0_2, 0xC) != 2) && (temp_r1_3 = LD(s32, self, 0x2C4), (temp_r1_3 != 0))) {
                        VCALL(self, 0x26, VFn26)(self, temp_r1_3, 1);
                    }
                    cGUIInst_playSequence(LDP(u8, self, 0x2A8), 2, 0);
                }
                LD(f32, self, 0x2B4) = 0.0f;
            }
        }
    }
}
