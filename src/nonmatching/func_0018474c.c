/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s8 isFlagSet_00484b9c(u8 *, s32, s32);

s8 func_0018474c(u8 *arg2, u8 *arg3) {
    s32 temp_r0;
    s8 var_r0;
    s8 var_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg2) + 4));
    if (((temp_r0 & 7) == 2) && (temp_r0 & 0x400)) {
        var_r0 = (*(s8 *)((u8 *)(arg2) + 0x87));
        if (var_r0 != 0) {
            if ((*(s8 *)((u8 *)(arg2) + 0x88)) != 0) {
                goto block_4;
            }
            var_r0_2 = isFlagSet_00484b9c(arg2, (*(s32 *)((u8 *)(arg3) + 4)), 1);
            if (var_r0_2 != 0) {
                var_r0_2 = 1;
            }
            return var_r0_2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
block_4:
    var_r0 = 0;
    return var_r0;
}
