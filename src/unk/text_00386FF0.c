#include "types.h"

s32 cGUIInst_playSequence(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void func_00386ff0(s32 arg0) {
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 9), 1, 0);
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 0xE), 3, 0);
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 0xF), 3, 0);
}
