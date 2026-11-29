#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_002fe29c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x208);
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x34) {
        return;
    }
    cGUIInst_playSequence(temp_r0, arg1, 0);
}
