#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_00493e48(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 temp_r0;

    if (arg1 >= 0xAU) {
        return;
    }
    temp_r0 = LD(s32, arg0 + (arg1 * 4), 0x234);
    if (temp_r0 == 0) {
        return;
    }
    var_r1 = 0;
    if (arg2 != 0) {
        if (arg3 != 0) {
            var_r1 = 1;
        } else {
            goto block_10;
        }
    } else if (arg3 == 0) {
block_10:
        var_r1 = 3;
    }
    cGUIInst_playSequence(temp_r0, var_r1, 0);
}
