#include "types.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);

void func_00481b40(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = *(u8 **)(arg0 + 0x324);
    if (temp_r0 != 0) {
        if (arg1 != 0) {
            cGUIInst_playSequence(temp_r0, 0, 0);
        } else {
            cGUIInst_playSequence(temp_r0, 0x14, 0);
        }
    }
}
