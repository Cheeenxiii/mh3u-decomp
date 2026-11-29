#include "types.h"

s32 func_00a0210c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x60));
}

s32 func_00a02114(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x50));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_00a02124(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x7C));
}

s32 func_00a0212c(u8 *arg0, u32 arg1) {
    u8 *temp_r0;
    u32 temp_r2;

    temp_r2 = *(u32 *)(arg0 + 0x10);
    if (arg1 < temp_r2) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x1C) + (arg1 * 4));
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x38);
        }
    }
    return 0;
}

s32 func_00a02154(u8 *arg0) {
    s32 temp_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x54)) != 0) || ((temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x58)), ((temp_r0 & 1) != 0)) && (temp_r0 != 0))) {
        return 1;
    }
    return 0;
}
