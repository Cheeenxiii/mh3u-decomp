#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyShoTrade1_vftable;

void func_003f05bc(void)
{
}

void func_003f05c0(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyShoTrade1_vftable;
}
