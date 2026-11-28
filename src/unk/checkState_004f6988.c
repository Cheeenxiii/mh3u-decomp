/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 contains_00a2b440(s32);
s32 contains_00a2b488();
s32 contains_00a2b4d0(s32);
s32 contains_00a2b530(s32);
s32 contains_00a2b578(s32);

s32 checkState_004f6988(s32 arg0) {
    s32 var_r0;

    if (contains_00a2b488() != 0) {
        return 5;
    }
    if (contains_00a2b440(arg0) != 0) {
        return 4;
    }
    if (contains_00a2b4d0(arg0) != 0) {
        return 3;
    }
    if (contains_00a2b578(arg0) != 0) {
        return 1;
    }
    var_r0 = contains_00a2b530(arg0);
    if (var_r0 != 0) {
        var_r0 = 2;
    }
    return var_r0;
}
