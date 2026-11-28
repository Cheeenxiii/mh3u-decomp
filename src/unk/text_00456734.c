#include "types.h"

s32 func_00140a0c(s32, s32, s32);
s32 func_00a2dd74(s32, s32);
u8 *func_00537520();
extern s32 uIDStartMenuCommonBG_vftable;

void func_00456734(s32 arg0) {
    func_00140a0c(func_00a2dd74(arg0, 5), 0x50, 0);
}

void func_00456750(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuCommonBG_vftable;
}
