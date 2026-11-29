/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_0095562c(s32 arg0, u8 *arg1, s32 arg2) {
    s64 var_r0;

    if ((arg2 == 0xFF) || (var_r0 = 0, (LD(u8, arg1, 0x566) == 1))) {
        var_r0 = 1;
    }
    return var_r0;
}
