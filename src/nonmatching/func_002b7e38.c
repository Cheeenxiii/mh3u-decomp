/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_002b7e38(u8 *arg0, s32 arg1) {
    s32 var_r1;
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x244));
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 == 0) {
        var_r1 = 0xC;
    } else {
        var_r1 = 0x40;
    }
    cGUIInst_playSequence(temp_r0, var_r1, 1);
    *(arg0 - -0x501) = 1;
}
