/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_006029e0(u8 *arg1) {
    s32 var_r0;

    var_r0 = 0;
    if (arg1 != NULL) {
        var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0xF7)) & 1;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
