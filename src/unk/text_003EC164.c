#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyGuildCard_vftable;

void func_003ec164(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyGuildCard_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1ED)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EE)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EF)) = 0;
}
