#include "types.h"

s32 func_00456924(s32, s32);
u8 *init_00537520();
extern s32 uIDStartMenuContinue_vftable;

void func_00a27dd8(void) {
    u8 *temp_r0;

    if (func_00456924(0x1f0, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuContinue_vftable;
}
