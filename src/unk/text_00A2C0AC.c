#include "types.h"

s32 func_00a2c0ac(u8 *arg0, u32 arg1) {
    if ((arg1 < 0xC6U) && ((*(u8 *)((u8 *)(arg0) + 0xC)) == arg1)) {
        return 1;
    }
    return 0;
}

s32 func_00a2c0cc(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0xD));
    switch (temp_r0) {
    case 0x0:
    case 0x11:
    case 0x14:
    case 0xC2:
    case 0xC3:
        return 0;
    case 0x12:
    case 0x13:
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return 0;
    default:
        return 1;
    case 0xC0:
    case 0xC1:
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return 0;
    }
}
