/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099a6c4(u8 *arg1) {
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg1) + 0x28));
    if ((*(u8 *)((u8 *)(arg1) + 0)) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 2;
    }
    if (temp_r1 == 13 || temp_r1 == 11) {
        return var_r0 | 8;
    }
    if (temp_r1 == 17) {
        return var_r0 | 8;
    }
    return var_r0 | 4;
}
