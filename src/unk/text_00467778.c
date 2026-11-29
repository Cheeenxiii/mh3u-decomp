#include "types.h"

u8 *func_00467778(s32 arg0, s32 arg1) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)((arg0 + (arg1 * 4))) + 0x1F8));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x280));
    }
    return var_r0;
}

void func_0046778c(s32 arg0, s32 arg1, s8 arg2) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + (arg1 * 4))) + 0x1F8));
    if (temp_r0 != NULL) {
        (*(s8 *)((u8 *)(temp_r0) + 0x278)) = arg2;
    }
}
