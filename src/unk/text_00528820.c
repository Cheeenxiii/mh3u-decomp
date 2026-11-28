#include "types.h"

s32 func_005359b8(u8 *, s32);

s32 func_00528820(s32 arg0, u32 arg1) {
    s32 var_r0;

    if ((arg1 >= 0xDU) || (var_r0 = (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0x24)), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}

void func_00528840(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x18));
    if (var_r4 != NULL) {
        do {
            func_005359b8(var_r4, arg1);
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x1C8));
        } while (var_r4 != NULL);
    }
}
