/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d2078(s32);
s32 uAinpc_requestAction(s32, s32, s32, s32, s32);

void func_003c5f0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 var_r1;
    s32 temp_r0;

    temp_r0 = func_002d2078(arg2);
    if (arg1 != 0) {
        if (temp_r0 != 0) {
            var_r1 = 0x2E;
        } else {
            var_r1 = 0x2C;
        }
    } else if (temp_r0 != 0) {
        var_r1 = 0x2D;
    } else {
        var_r1 = 0x2B;
    }
    (*(s32 *)((u8 *)(&sp4) + 0)) = -1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = arg2;
    uAinpc_requestAction(arg0, var_r1, -1, 1, 0);
}
