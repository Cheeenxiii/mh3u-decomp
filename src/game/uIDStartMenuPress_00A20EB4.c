#include "types.h"

s32 func_003f69c0(s32, s32);
u8 *init_00537520();
extern s32 uIDStartMenuPress_vftable;

void func_00a20ebc(void) {
    u8 *temp_r0;

    if (func_003f69c0(0x1f0, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuPress_vftable;
}
