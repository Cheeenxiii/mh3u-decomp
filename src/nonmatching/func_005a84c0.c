/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005a84c0(u8 *self, u8 *arg1, s32 arg2) {
    s32 var_r0;

    if (arg2 != 0) {
        var_r0 = 1;
        LD(s32, self, 0xC) = (s32) *arg1;
    } else {
        var_r0 = -1;
    }
    if (var_r0 >= 0) {
        if ((arg2 - var_r0) != 0) {
            LD(s32, self, 0x10) = (s32) arg1[var_r0];
            return var_r0 + 1;
        }
        var_r0 = -1;

        return var_r0;
    }
    return var_r0;
}
