#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyGuildCardUpper_vftable;

void func_00474e98(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyGuildCardUpper_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F4)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1F9)) = 0x31;
}
