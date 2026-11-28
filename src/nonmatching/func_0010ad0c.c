/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010ad0c(u16 *arg0) {
    s32 var_r1;
    u16 *var_r0;

    var_r0 = arg0;
    var_r1 = 0;
loop_1:
    if (*var_r0 != 0) {
        var_r1 += 1;
        var_r0 += 1;
        goto loop_1;
    }
    return var_r1;
}
