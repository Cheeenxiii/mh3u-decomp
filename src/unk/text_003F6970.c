#include "types.h"

u8 *init_00537520();
extern s32 uIDStartMenuPress_vftable;

void func_003f6970(void)
{
}

void func_003f6974(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuPress_vftable;
}
