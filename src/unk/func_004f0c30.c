/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFnE(u8 *, s16);
s32 func_004f0c30(u8 *arg0, s16 arg1, s32 arg2) {
    s32 var_r0;

    if ((arg2 != 0) || (var_r0 = VCALL(arg0, 0xE, VFnE)(arg0, arg1), (var_r0 != 0))) {
        VCALL(arg0, 0x7, VFnE)(arg0, arg1);
        var_r0 = 1;
        LD(s16, arg0, 0x10) = arg1;
    }
    return var_r0;
}
