#include "types.h"

s32 uPlayer_isFlagSet_00a3a0c4(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xD60)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
