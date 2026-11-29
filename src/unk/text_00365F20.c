#include "types.h"

s32 func_00365f20(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x3AC));
    if ((temp_r0 == NULL) || (var_r0 = (*(s32 *)((u8 *)(temp_r0) + 0x120)), (var_r0 != 1))) {
        var_r0 = 0;
    }
    return var_r0;
}
