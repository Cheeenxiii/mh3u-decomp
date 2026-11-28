/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00656b30(u8 *arg0, s32 arg1) {
    u8 var_r2;
    u8 *ptr;

    ptr = *(u8 **)(arg0 + 0xD5C);
    var_r2 = 0;
loop_1:
    if (ptr[var_r2 + 0x400 + 0x154] == arg1) {
        return 1;
    }
    var_r2 += 1;
    if ((u32) var_r2 >= 3U) {
        return 0;
    }
    goto loop_1;
}
