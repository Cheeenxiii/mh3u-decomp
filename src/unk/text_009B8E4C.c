#include "types.h"

u8 func_009b8e4c(u8 *arg0) {
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68));
    if ((*(u16 *)((u8 *)(temp_r0) + 2)) == 4) {
        var_r0 = (*(u8 *)((u8 *)(temp_r0) + 4));
        if (var_r0 != 1) {
            if (var_r0 == 2) {
                return 1U;
            }
            goto block_4;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
block_4:
    var_r0 = 0;
    return var_r0;
}

s32 func_009b8e80(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2)) == 53) {
        return 1;
    }
    return 0;
}

s32 func_009b8e98(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x68))) + 2)) == 0xF) && ((*(u8 *)((u8 *)(temp_r0) + 2)) == 0x29)) {
        return 1;
    }
    return 0;
}
