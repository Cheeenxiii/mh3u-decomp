/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058f254(void **arg1, s32 arg2, s32 arg3) {
    s32 var_r5;

    var_r5 = arg2;
    if (arg1 != NULL) {
        var_r5 |= (*(s32 (**)())((u8 *)(*arg1) + 0x1C))();
    }
    return var_r5;
}
