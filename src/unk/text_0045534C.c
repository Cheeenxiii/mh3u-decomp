#include "types.h"

u8 *init_00537520();
extern s32 uIDOptLanguageSelect_vftable;

void func_0045534c(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptLanguageSelect_vftable;
}
