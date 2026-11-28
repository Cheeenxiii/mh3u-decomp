/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 divide(s32, s32);
s8 func_0010d048(s16, s32);

void func_0059fd2c(u8 *arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 var_r5;
    s32 temp_r1;
    s8 temp_r0_3;
    u8 temp_r0;
    u8 temp_r0_2;

    var_r5 = arg4;
    (*(s16 *)((u8 *)(arg1) + 0)) = arg2;
    (*(s8 *)((u8 *)(arg1) + 2)) = (s8) var_r5;
    temp_r0 = divide((arg3 - 1) + var_r5, var_r5);
    (*(u8 *)((u8 *)(arg1) + 6)) = temp_r0;
    temp_r0_2 = arg3 + (var_r5 * (1 - temp_r0));
    (*(u8 *)((u8 *)(arg1) + 7)) = temp_r0_2;
    temp_r0_3 = func_0010d048(arg2, var_r5);
    temp_r1 = SECOND_REG(temp_r0_3);
    (*(s8 *)((u8 *)(arg1) + 4)) = temp_r0_3;
    if ((s32) (temp_r0 - 1) <= (s32) temp_r0_3) {
        var_r5 = (s32) temp_r0_2;
    }
    (*(s8 *)((u8 *)(arg1) + 3)) = (s8) temp_r1;
    (*(s8 *)((u8 *)(arg1) + 5)) = (s8) var_r5;
    (*(s16 *)((u8 *)(arg1) + 8)) = 0;
}
