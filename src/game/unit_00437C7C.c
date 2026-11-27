#include "types.h"

u8 *func_00537520();
extern s32 data_00b5e66c;

void func_00437c7c(void) {
    u8 *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5e66c;
}
