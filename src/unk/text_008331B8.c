#include "types.h"

s32 func_008331b8(s32 arg0) {
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
    if (temp_r1 == 0xE) {
        return 3;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if (temp_r0_2 == 0x10) {
        return 3;
    }
    if ((temp_r0_2 == 0x11) || (temp_r0_2 == 0x12) || (temp_r0_2 == 0x13)) {
        return 3;
    }
    if (temp_r1 != 0xB) {
        return 0;
    }
    if ((temp_r0_2 != 0x1A) && (temp_r0_2 != 0x1B) && (temp_r0_2 != 0x1C)) {
        return 0;
    }
    return 1;
}

void func_00833218(s32 arg0) {
    (*(s16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x898)) = 2;
}
