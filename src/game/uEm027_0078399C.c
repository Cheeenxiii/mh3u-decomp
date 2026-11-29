#include "types.h"

s32 func_008559a4(u8 *, s32);
s32 func_00332d8c(u8 *, s32, s32);
s32 func_008858f8(s32);
s32 getItemId_00885920(s32);
extern s32 data_00c39f90;

void uEm027_vf51(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 var_z;
    u8 temp_r1;
    u8 temp_r2;

    temp_r2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3));
    if ((temp_r2 != 0x31) && (var_z = temp_r2 == 0x4E, (temp_r2 != 0x4E))) {

    } else {
        var_z = *arg1 == 0xA;
    }
    if (var_z) {
        temp_r1 = *arg2;
        if ((temp_r1 != 0x1F) && (temp_r1 != 0x20)) {
            return;
        }
        if (func_008559a4(arg0, 0) & 1) {
            *arg2 -= 0x1E;
        }
    }
}

s32 uEm027_vf39(s32 arg0, u8 *arg1) {
    s32 var_r6;
    u16 temp_r0;

    var_r6 = -1;
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3)) == 0x31) && ((*(u16 *)((u8 *)(arg1) + 8)) == 0x24)) {
        temp_r0 = (*(u16 *)((u8 *)(arg1) + 0xA));
        if ((temp_r0 != 0x75) && (temp_r0 != 0x7D)) {

        } else if ((func_008858f8(data_00c39f90) == 0) && (((getItemId_00885920(data_00c39f90) - 0x200) - 0xA7) == 0)) {
            var_r6 = func_00332d8c(arg1, arg0, 0xFF);
        }
    }
    return var_r6;
}
