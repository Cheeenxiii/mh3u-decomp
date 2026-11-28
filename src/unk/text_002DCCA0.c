// armcc build 791, flag set 5, unit nonmatching/func_002dcca0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004155f8(s32);
extern s32 data_00c17a08;

void func_002dcca0(s32 arg0, u8 *arg1, s32 arg2, s8 arg3, s32 arg4) {
    u8 var_r0;
    u8 *temp_r0;

    arg1[0] = 0;
    temp_r0 = (u8 *)(arg0 + (arg2 * 0xD0));
    if (temp_r0[0xC20] == 1) {
        var_r0 = temp_r0[0xC21];
    } else {
        var_r0 = (u8)func_004155f8(data_00c17a08);
    }
    arg1[1] = var_r0;
    arg1[2] = arg3;
    arg1[3] = (s8)arg4;
}
