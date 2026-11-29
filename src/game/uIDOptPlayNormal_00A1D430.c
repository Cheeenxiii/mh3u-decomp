#include "types.h"

s32 func_003de848(s32, s32);
u8 *init_00537520();
extern s32 uIDOptPlayNormal_vftable;

void func_00a1d438(void) {
    u8 *temp_r0;

    if (func_003de848(0x1f0, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptPlayNormal_vftable;
}
