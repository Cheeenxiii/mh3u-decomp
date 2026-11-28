#include "types.h"

extern u32 findEntryIndex_00a2dd74(u32 param_1, u32 param_2);
extern void uIDCockpitItem_setId(u32 param_1, u32 param_2, u32 param_3);

void func_00386e00(u32 param_1)
{
    u32 iVar1;

    iVar1 = findEntryIndex_00a2dd74(param_1, 9);
    uIDCockpitItem_setId(iVar1, 2, 0);
}
