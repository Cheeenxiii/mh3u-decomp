#include "types.h"

u8 *func_00537520();
extern s32 uIDOptMenuLanguageSet_vftable;

void func_00468ba4(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptMenuLanguageSet_vftable;
}
