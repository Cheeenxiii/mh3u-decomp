#include "types.h"
#include "ptr.h"

void func_0066eee4(u8 *arg0) {
    LD(s8, LDP(void, arg0, 0xD5C), 0xa1) = 2;
}

s32 isValidWeaponType(u8 *arg0) {
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_r0, 0x15) == 1) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0_2 = LD(u16, temp_r0, 0x16);
    if ((temp_r0_2 != 0x52) && (temp_r0_2 != 0x53) && (temp_r0_2 != 0x57)) {
        return 0;
    }
    return 1;
}
