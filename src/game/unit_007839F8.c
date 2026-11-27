#include "types.h"

s32 func_00332d8c(u8 *, s32, s32);
s32 func_008858f8(s32);
s32 func_00885920(s32);
extern s32 data_00c39f90;

s32 func_007839f8(s32 arg0, u8 *arg1) {
    s32 var_r6;
    u16 temp_r0;

    var_r6 = -1;
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3)) == 0x31) && ((*(u16 *)((u8 *)(arg1) + 8)) == 0x24)) {
        temp_r0 = (*(u16 *)((u8 *)(arg1) + 0xA));
        if ((temp_r0 != 0x75) && (temp_r0 != 0x7D)) {

        } else if ((func_008858f8(data_00c39f90) == 0) && (((func_00885920(data_00c39f90) - 0x200) - 0xA7) == 0)) {
            var_r6 = func_00332d8c(arg1, arg0, 0xFF);
        }
    }
    return var_r6;
}
