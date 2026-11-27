#include "types.h"

u8 *func_00974308();
extern s32 data_00b60ed4;

void func_004754f8(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b60ed4;
    (*(s8 *)((u8 *)(temp_r0) + 0x1E5)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0x1E6)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
}
