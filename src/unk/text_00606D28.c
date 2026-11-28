#include "types.h"

void func_00526104(void *, s32, s32);
extern s32 data_00c406a0;
s32 removeEntry_00524210(s32, s32);
s32 func_005247c0(s32);
s32 func_00525654(s32);
s32 func_005269dc(s32);
s32 resetGame(s32);
s32 func_006069e4();

void resetState_00606d28(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    (*(s8 *)((u8 *)(temp_r0) + 2)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 6)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    func_00526104((void *)data_00c406a0, -1, 1);
}

void func_00606d5c(s32 arg0) {
    func_006069e4();
    removeEntry_00524210(data_00c406a0, 0x8E);
    func_00525654(data_00c406a0);
    func_005269dc(data_00c406a0);
    resetGame(arg0);
    func_005247c0(data_00c406a0);
}
