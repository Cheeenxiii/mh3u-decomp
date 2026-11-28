#include "types.h"

extern u32 findEntryIndex_00a2dd74(u32 param_1, u32 param_2);
extern void uIDCockpitItem_setId(u32 param_1, u32 param_2, u32 param_3);
u8 *init_00537520();
extern s32 uIDOptMenuPlayingSet_vftable;

void func_00455540(u32 param_1)
{
    u32 iVar1;

    iVar1 = findEntryIndex_00a2dd74(param_1, 9);
    uIDCockpitItem_setId(iVar1, 2, 0);
}

void func_0045555c(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptMenuPlayingSet_vftable;
}
