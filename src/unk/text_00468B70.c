#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 func_00535fa8(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);
u8 *init_00537520();
extern s32 uIDOptMenuLanguageSet_vftable;

void func_00468b70(void)
{
}

void func_00468b74(s32 arg0) {
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 9), 2, 0);
    func_00535fa8(arg0, 0x19, 1);
}

void init_00468ba4(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptMenuLanguageSet_vftable;
}
