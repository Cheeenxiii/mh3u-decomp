#include "types.h"

s32 func_00386fb8(s32, s32);
u8 *init_00537520();
extern s32 uIDOptGameLoad_vftable;

void func_00a17220(void) {
    u8 *temp_r0;

    if (func_00386fb8(0x1f8, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptGameLoad_vftable;
}
