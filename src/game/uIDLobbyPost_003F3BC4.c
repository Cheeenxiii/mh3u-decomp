#include "types.h"
#include "ptr.h"

void release_0051c960(u8 *arg0);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_003f3bc4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x590) != arg1) {
        temp_r0 = LDP(u8, arg0, 0x4A8);
        if (temp_r0 != NULL) {
            cGUIInst_playSequence(temp_r0, arg1, 0);
            LD(s32, arg0, 0x590) = arg1;
            updateState_0054937c(arg0, 0.0f);
            release_0051c960(arg0 + 0x400 + 0x138);
        }
    }
}
