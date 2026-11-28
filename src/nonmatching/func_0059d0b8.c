/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: initSomething */

s8 func_0059321c(s32, s32);
s32 func_005985bc(s32, u8 *, s32);

s32 func_0059d0b8(s32 arg0, u8 *arg1) {
    s32 var_r1;
    u8 cond;
    s8 zero;
    u8 *r5;

    cond = arg1[0x1A];
    zero = 0;
    arg1[0x1E] = 0;
    arg1[0x1FC] = 0;
    r5 = arg1 + 0x100;
    *(s32 *)(arg1 + 0x1E4) = 0;
    *(s16 *)(arg1 + 0x20) = 8;
    var_r1 = 0x18;
    *(s16 *)(r5 + 0xEC) = 8;
    if (cond != 0) {
        var_r1 = 0x20;
    }
    arg1[0x1E8] = 0;
    arg1[0x1E9] = func_0059321c(arg0, var_r1);
    arg1[0x1FD] = 0;
    arg1[2] = 0;
    arg1[1] = 0;
    arg1[0x26] = 0;
    *(s16 *)(r5 + 0xEA) = 0;
    func_005985bc(arg0, arg1, 0);
    return arg0;
}
