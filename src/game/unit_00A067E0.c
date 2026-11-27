#include "types.h"

u8 *func_00a067e0(u8 *arg0) {
    u8 *var_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x32)) != 0) {
        var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
        if (var_r0 != NULL) {
            if ((u32) ((*(s32 *)((u8 *)(var_r0) + 4)) & 7) <= 2U) {
                return (u8 *)1;
            }
            goto block_4;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
block_4:
    var_r0 = NULL;
    return var_r0;
}
