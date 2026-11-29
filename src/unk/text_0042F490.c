#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);

void func_0042f490(s32 arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 >= 2U) {
        return;
    }
    temp_r0 = LD(s32, arg0 + (arg1 * 4), 0x24C);
    if (temp_r0 == 0) {
        return;
    }
    cGUIInst_playSequence(temp_r0, 2, 1);
    LD(s8, arg0 + arg1, 0x254) = 1;
}
