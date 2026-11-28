#include "types.h"

s32 func_00a3a450(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x704)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
