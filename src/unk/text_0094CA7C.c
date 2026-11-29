#include "types.h"

s32 func_0094ca7c(s32 arg0, u32 arg1) {
    if (arg1 >= 8U) { } else {
        return (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 4));
    }
    return 0;
}

void updateActiveSlots(s32 arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 4));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 8)) == 1)) {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x1C))(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}

void func_0094cadc(s32 arg0, s32 arg1) {
    u32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 4));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 8)) == 1)) {
            (*(s32 (**)(void *, s32))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x20))(temp_r0, arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
}
