#include "types.h"

extern u32 func_00a2dd74(u32 param_1, u32 param_2);
extern void func_00140a0c(u32 param_1, u32 param_2, u32 param_3);
u8 *func_00537520();
extern s32 uIDOptMenuPlayingSet_vftable;

void func_00455540(u32 param_1)
{
    u32 iVar1;

    iVar1 = func_00a2dd74(param_1, 9);
    func_00140a0c(iVar1, 2, 0);
}

void func_0045555c(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptMenuPlayingSet_vftable;
}
