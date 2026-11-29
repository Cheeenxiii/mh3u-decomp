#include "types.h"
#include "ptr.h"

void MtArray_release();
void createNode(s32 arg0, s32 arg1);
extern P(u8) data_00ca87d8;

s32 func_0018bfbc(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > -1U;
    if (arg1 != -1U) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg1;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x80)) + (arg1 * 4)));
        if (temp_r0 != NULL) {
            return (*(s32 *)((u8 *)(temp_r0) + 0x10));
        }
    }
    return 0;
}

void func_0018bfe8(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > -1U;
    if (arg1 != -1U) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg1;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x80)) + (arg1 * 4)));
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x10)) = arg2;
        }
    }
}

void func_0018c00c(s32 arg0) {
    s8 var_r0;

    MtArray_release(arg0 + 4, 1);
    createNode(arg0, 8);
    if (LD(s32, data_00ca87d8, 0x80) == 1) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    LD(s8, arg0, 0x2C) = var_r0;
    LD(s8, arg0, 0x2D) = var_r0;
    LD(s8, arg0, 0x2E) = var_r0;
}
