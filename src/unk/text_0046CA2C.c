#include "types.h"

s32 func_0022d080();
s32 release_0022d104(s32);
u8 *func_0022d354();
extern s32 data_00b60b5c;

s32 func_0046ca2c(s32 arg0) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    func_0022d080();
    var_r0 = 0;
loop_1:
    if ((*(s32 *)((u8 *)((arg0 + (var_r0 * 4))) + 0x28)) != 0) {
        var_r5 = 1;
    } else {
        var_r0 += 1;
        if (var_r0 < 8) {
            goto loop_1;
        }
    }
    release_0022d104(arg0);
    return var_r5;
}

void init_0046ca74(void) {
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b60b5c;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x3C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x40)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x44)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
}
