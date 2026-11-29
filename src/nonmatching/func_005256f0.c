/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0053458c();
s32 func_005256f0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x34);
    if (var_r0 != 0) {
        var_r0 = func_0053458c(var_r0, LD(s32, arg0, 0x36C), arg1, arg2, arg3);
    }
    return var_r0;
}
