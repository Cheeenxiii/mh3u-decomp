#include "types.h"

s32 cGUIInst_playSequence(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void func_00387140(void)
{
}

void func_00387144(s32 arg0) {
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 9), 2, 0);
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 0xE), 1, 0);
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 0xF), 1, 0);
}
