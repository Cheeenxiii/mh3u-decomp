#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, u8, s32);

void setMode(u8 *arg0, u8 arg1) {
    s32 temp_r0;

    if (LD(u8, arg0, 0x3B0) == arg1) {
        return;
    }
    temp_r0 = LD(s32, arg0, 0x24C);
    if (temp_r0 != 0) {
        cGUIInst_playSequence(temp_r0, arg1, 0);
    }
    LD(u8, arg0, 0x3B0) = arg1;
}
