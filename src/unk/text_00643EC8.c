#include "types.h"

s32 isFlagSet_00643ec8(s32 arg0, s32 arg1, s32 arg2) {
    u8 *ptr;
    s32 var_r0;
    u32 one;

    ptr = (u8 *)(arg0 + 0x18);
    ptr = ptr + arg1;
    one = 1;
    ptr = ptr + 0x2000;
    var_r0 = (*(u8 *)(ptr + 0x318)) & (one << arg2);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
