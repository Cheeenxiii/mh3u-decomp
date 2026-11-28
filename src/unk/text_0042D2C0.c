#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyCanteenRoot_vftable;

void func_0042d2c0(void)
{
}

void func_0042d2c4(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1F4)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyCanteenRoot_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
}
