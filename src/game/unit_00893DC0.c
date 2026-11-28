#include "types.h"

s32 func_00893dc0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = *(s32 *)(*(s32 *)(arg0 + 0x94) + ((arg1 - 7) & 0xff) * 4);
    if (var_r0 != 0) {
        var_r0 += arg2 * 0x64;
    }
    return var_r0;
}
