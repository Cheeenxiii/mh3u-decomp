#include "types.h"

s32 func_00886ef8(s32, s32);
extern s32 data_00c39f90;

u8 *func_005c3484(s32 arg0, s32 arg1) {
    u8 var_r2;
    u8 *var_r0;

    var_r2 = 0;
    do {
        var_r0 = (u8 *)(arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
        if (*(s16 *)(var_r0 + 0x1C) == arg1) {
            return var_r0;
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 6U);
    return NULL;
}

void func_005c34c0(s32 arg0) {
    func_00886ef8(arg0, data_00c39f90);
}
