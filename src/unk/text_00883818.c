#include "types.h"

s32 func_00883818(u8 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r3;
    u32 temp_r0;

    temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x68));
    if ((temp_r3 != 0) && (arg2 != 0)) {
        temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x6C));
        if (arg2 <= temp_r0) {
            return (temp_r0 * arg1) + temp_r3;
        }
        goto block_6;
    }
block_6:
    return 0;
}
