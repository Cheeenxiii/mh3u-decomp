#include "types.h"

s32 func_007df538(u8 *self) {
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 0xDF));
    if (temp_r1 != 1) goto vg1; vg1b:;
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if ((temp_r0_2 != 2) && (temp_r0_2 != 3)) {
        return 0;
    }
    return 1;
 vg1: { {
        if (temp_r1 == 0xD) {
            if ((u32) ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) - 2) <= 5U) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 1;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    } } goto vg1b; }
