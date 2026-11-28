#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);
u8 *init_00537520();
extern s32 uIDStartMenuCommonBG_vftable;

void func_00456734(s32 arg0) {
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 5), 0x50, 0);
}

void func_00456750(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuCommonBG_vftable;
}
