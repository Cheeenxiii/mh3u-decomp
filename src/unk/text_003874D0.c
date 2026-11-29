#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn26(u8 *, s32, s32);
void func_003874d0(u8 *arg0) {
    s32 temp_r1;

    if (LDP(u8, arg0, 0x2A8) != NULL) {
        temp_r1 = LD(s32, arg0, 0x2BC);
        if (temp_r1 != 0) {
            VCALL(arg0, 0x26, VFn26)(arg0, temp_r1, 1);
        }
        cGUIInst_playSequence(LDP(u8, arg0, 0x2A8), 0, 0);
    }
    LD(s8, arg0, 0x320) = 1;
}
