#include "types.h"
#include "ptr.h"

s32 func_008a664c(u8 *arg0) {
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_r0, 0x3E) != 6) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0_2 = LD(u16, temp_r0, 0x40);
    switch (temp_r0_2) {
    default:
        return 0;
    case 0x34:
    case 0x35:
        /* fallthrough */
    case 0x36:
    case 0x3D:
    case 0x3E:
        return 1;
    }
}
