#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
void *func_00974308();
extern s32 uIDLobbyFarmFarm2_vftable;

void func_003ebdf4(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x1EC)), 4, 0);
}

void init_003ebe30(void) {
    void *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyFarmFarm2_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
