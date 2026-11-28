#include "types.h"

/* name: isSomeState */
s32 func_00839e24(s32 arg0) {
    u8 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xDF)) != 0xA) {
        return 0;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if (temp_r0_2 == 0xCB) {
        return 1;
    }
    if (temp_r0_2 <= 0xCB) {
        if ((u32)(temp_r0_2 - 0xC3) > 7U) {
            return 0;
        }
        return 1;
    }
    switch (temp_r0_2) {
    case 0xCC:
    case 0xCD:
    case 0xCE:
    case 0xCF:
        return 1;
    case 0xD0:
    case 0xD1:
    case 0xD2:
    case 0xFA:
        return 1;
    default:
        return 0;
    }
}
