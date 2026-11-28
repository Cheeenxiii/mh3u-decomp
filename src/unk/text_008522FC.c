#include "types.h"

s32 func_008522fc(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = *(s32 *)((u8 *)(*(void **)((u8 *)(arg0 + 0x1800) + 0x248)) + 0xA44);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)((u8 *)var_r0 + (arg1 * 4));
        if (var_r0 != 0) {
            return 1;
        }
    }
    return var_r0;
}
