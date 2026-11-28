#include "types.h"

u8 *func_00974308();
extern s32 uIDLobbyArmWrestle_vftable;

void func_00418bbc(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyArmWrestle_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
