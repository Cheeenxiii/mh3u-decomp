#include "types.h"

s32 func_007ad60c(u8 *self) {
    u8 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 1) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if ((temp_r0_2 != 4) && (temp_r0_2 != 5) && (temp_r0_2 != 0x15)) {
        return 0;
    }
    return 1;
}
