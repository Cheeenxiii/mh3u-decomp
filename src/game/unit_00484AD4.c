#include "types.h"

u8 *func_00537520();
extern s32 data_00b61fd8;

void func_00484ad4(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b61fd8;
}
