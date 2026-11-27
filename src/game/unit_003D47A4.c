#include "types.h"

u8 *func_00974308();
extern s32 data_00b599f4;

void func_003d47a4(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b599f4;
}
