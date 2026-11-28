#include "types.h"
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void uIDCockpitItem_setId(void *self, s32 a, s32 b);
void func_004553d0(void *self)
{
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(self, 9), 1, 0);
}
