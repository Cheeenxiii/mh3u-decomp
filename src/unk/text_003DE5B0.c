#include "types.h"

extern u32 findEntryIndex_00a2dd74(u32 a, u32 b);
extern void uIDCockpitItem_setId(u32 a, u32 b, u32 c);

void func_003de5b0(u32 param_1)
{
    u32 iVar1;
    iVar1 = findEntryIndex_00a2dd74(param_1, 9);
    uIDCockpitItem_setId(iVar1, 1, 0);
}
