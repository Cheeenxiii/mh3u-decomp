#include "types.h"
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void cGUIInst_playSequence(void *self, s32 a, s32 b);
void func_003de718(void *self)
{
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 9), 1, 0);
}
