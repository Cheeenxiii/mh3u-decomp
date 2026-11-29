/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn26(u8 *, s32, s32);
void func_00387f30(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x2A8);
    if (temp_r0 != NULL) {
        if ((LD(s32, temp_r0, 0xC) != 2) && (temp_r1 = LD(s32, arg0, 0x2C4), (temp_r1 != 0))) {
            VCALL(arg0, 0x26, VFn26)(arg0, temp_r1, 1);
        }
        cGUIInst_playSequence(LDP(u8, arg0, 0x2A8), 2, 0);
    }
    LD(f32, arg0, 0x2B4) = 0.0f;
}
