#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
void func_00456620(u8 *arg0) {
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 5), 0, 0);
}
