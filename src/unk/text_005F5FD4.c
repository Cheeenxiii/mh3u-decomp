#include "types.h"

s32 func_005f5fd4(s32 arg0) {
    return (*(s32 *)((u8 *)((arg0 + 0x7400)) + 0x1EC));
}

void func_005f5fe4(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r1;
    u8 *temp_r2;

    temp_r2 = (u8 *)arg0 + 0x7400;
    temp_r2 = temp_r2 + 0x1EC;
    temp_r3 = (*(s32 *)temp_r2);
    (*(s32 *)temp_r2) = arg1;
    if (arg1 == temp_r3) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    (*(s32 *)((u8 *)((arg0 + 0x7000)) + 0x5F0)) = var_r1;
}
