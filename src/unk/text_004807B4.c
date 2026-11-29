#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_004807b4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = findEntryIndex_00a2dd74(arg0, 4);
    if (temp_r0 == NULL) {
        return;
    }
    cGUIInst_playSequence(temp_r0, arg1, 0);
    updateState_0054937c(arg0, 1.0f);
}
