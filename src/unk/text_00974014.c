#include "types.h"

u8 *init_00537520();
extern s32 uIDArena_vftable;

void func_00974014(void)
{
}

void init_00974018(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDArena_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
}
