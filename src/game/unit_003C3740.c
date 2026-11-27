#include "types.h"

u8 *func_00537520();
extern s32 uIDOptGameExPad_vftable;

void func_003c3740(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptGameExPad_vftable;
}
