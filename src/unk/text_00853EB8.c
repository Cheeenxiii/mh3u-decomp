#include "types.h"

s32 func_00853eb8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = *(s32 *)((u8 *)(*(void **)((u8 *)(arg0 + 0x1800) + 0x248)) + 0xA44);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)((u8 *)var_r0 + arg1 * 4);
        if (var_r0 != 0) {
            var_r0_2 = *(s32 *)((u8 *)var_r0 + arg2 * 4);
            if (var_r0_2 != 0) {
                var_r0_2 = 1;
            }
            return var_r0_2;
        }
    }
    return var_r0;
}
