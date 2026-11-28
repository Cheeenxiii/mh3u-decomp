#include "types.h"

u8 func_0091b264(u8 *, s32);

s32 func_00665c88(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = *(u8 **)(arg0 + 0xD5C);
    if (*(u8 *)(temp_r0 + 0x5A1) == 1) {
        return 1;
    }
    if (func_0091b264(*(u8 **)(temp_r0 + 0xC), *(u8 *)(temp_r0 + 0x87A)) != 0) {
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x5A1) = 1;
        return 1;
    }
    return 0;
}

u8 func_00665cc8(u8 *arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x5AA));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
