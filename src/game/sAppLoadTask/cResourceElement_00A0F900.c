#include "types.h"

u8 * func_0029f16c(s32 arg0, s32 arg1);
extern s32 data_00b6d400;

void func_00a0f908(void) {
    u8 *temp_r0;

    temp_r0 = func_0029f16c(0x10, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6d400;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
}
