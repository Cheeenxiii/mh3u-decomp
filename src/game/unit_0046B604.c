#include "types.h"

void *func_00537520();
extern s32 data_00b60934;

void func_0046b604(void) {
    void *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b60934;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
