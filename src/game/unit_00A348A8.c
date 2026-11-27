#include "types.h"

s32 func_00a348a8(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0xED));
    if ((temp_r1 != 4) && (temp_r1 != 0x12)) {
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xEE));
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        return -1;
    }
    return 0x100;
}
