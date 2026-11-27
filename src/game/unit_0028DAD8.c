#include "types.h"

u8 *func_0055af6c();
extern s32 data_00b510f8;

void func_0028dad8(void) {
    u8 *temp_r0;

    temp_r0 = func_0055af6c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b510f8;
    (*(s8 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1D)) = 0;
}
