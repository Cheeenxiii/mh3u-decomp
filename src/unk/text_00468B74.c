#include "types.h"

s32 func_00140a0c(s32, s32, s32);
s32 func_00535fa8(s32, s32, s32);
s32 func_00a2dd74(s32, s32);
u8 *func_00537520();
extern s32 uIDOptMenuLanguageSet_vftable;

void func_00468b74(s32 arg0) {
    func_00140a0c(func_00a2dd74(arg0, 9), 2, 0);
    func_00535fa8(arg0, 0x19, 1);
}

void func_00468ba4(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptMenuLanguageSet_vftable;
}
