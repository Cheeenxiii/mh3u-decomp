#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 *temp_r2;

    temp_r3 = LD(s32, arg0, 0xC);
    if ((temp_r3 == arg1) && (arg2 == 0)) {
        return;
    }
    temp_r2 = (s32 *)((u8 *)(arg0) + 0xC);
    *temp_r2 = arg1;
    temp_r2[1] = temp_r3;
    LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) | 0x10000);
}
