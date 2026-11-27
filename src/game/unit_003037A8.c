#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyStamp_vftable;

void func_003037a8(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyStamp_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1E5)) = 0;
}
