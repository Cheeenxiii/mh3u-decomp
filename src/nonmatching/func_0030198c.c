/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051c5bc(s32, u8);
s32 func_00535c4c(s32, u8 *, s32);
extern s32 data_00c406a0;

s32 func_0030198c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r2;
    s32 var_r0;
    s32 var_r4;
    u8 *temp_r1;

    var_r4 = 0;
    var_r0 = arg3;
loop_12:
    if (var_r0 <= arg4) {
        temp_r1 = (*(void **)((u8 *)((arg0 + (var_r0 * 4))) + 0x2AC));
        if ((temp_r1 != NULL) && ((*(s32 *)((u8 *)(temp_r1) + 0x68)) == arg1)) {
            var_r4 = 1;
            switch (arg2) {
            case 3:
                var_r2 = 1;
block_9:
                func_00535c4c(arg0, temp_r1, var_r2);
                break;
            case 5:
                var_r2 = 2;
                goto block_9;
            case 7:
                func_0051c5bc(data_00c406a0, (u8) ((var_r0 + arg5) - arg3));
                break;
            }
        } else {
            var_r0 += 1;
            goto loop_12;
        }
    }
    return var_r4;
}
