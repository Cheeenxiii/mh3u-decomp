#include "types.h"

u8 *func_0056500c();
extern s32 data_00b681c0;

void func_0089c80c(void) {
    u8 *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b681c0;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = 0;
}
