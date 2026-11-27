#include "types.h"

void *func_00974308();
extern s32 uIDLobbyFarmFarm2_vftable;

void func_003ebe30(void) {
    void *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyFarmFarm2_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
