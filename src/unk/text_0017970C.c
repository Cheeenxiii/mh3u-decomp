#include "types.h"

void func_0017970c(u8 *arg0, u32 arg1, u32 arg2, s8 arg3) {
    s32 var_hi;
    s32 var_hi_2;
    u32 temp_r0;
    u8 *temp_r0_2;

    var_hi = arg1 > -1U;
    if (arg1 != -1U) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg1;
    }
    if (var_hi) {
        temp_r0 = *((u32 *)((*(u8 **)((u8 *)(arg0) + 0x80))) + arg1);
        var_hi_2 = temp_r0 > 0U;
        if (temp_r0 != 0) {
            var_hi_2 = (u32) (*(u32 *)((u8 *)(temp_r0) + 0x5C)) > arg2;
        }
        if (var_hi_2) {
            temp_r0_2 = *((u8 **)((*(u8 **)((u8 *)(temp_r0) + 0x68))) + arg2);
            if (temp_r0_2 != NULL) {
                (*(s8 *)((u8 *)(temp_r0_2) + 0xC)) = arg3;
            }
        }
    }
}

void func_00179748(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg2 > 0xFFFFFFFFU;
    if (arg2 != 0xFFFFFFFFU) {
        var_hi = *(u32 *)(arg0 + 0x74) > arg2;
    }
    if (var_hi) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x80) + (arg2 * 4));
        if (temp_r0 != NULL) {
            *(s32 *)(temp_r0 + 0x1C) = arg1;
        }
    }
}
