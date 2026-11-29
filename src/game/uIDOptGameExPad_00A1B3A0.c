#include "types.h"

s32 func_003c378c(s32, s32);
u8 *init_00537520();
extern s32 uIDOptGameExPad_vftable;

void func_00a1b3a8(void) {
    u8 *temp_r0;

    if (func_003c378c(0x1f0, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptGameExPad_vftable;
}
