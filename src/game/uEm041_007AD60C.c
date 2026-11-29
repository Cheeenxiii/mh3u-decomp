#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);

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

s32 func_007ad648(u8 *self, s32 arg1) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 0xDC)) == 0) {
        if (arg1 != 3) goto vg2; vg2b:;
        if ((u32) func_008559a4(self, arg1) >= 2U) { } else {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
    return 0;
 vg2: { {
            if (arg1 == 4) {
                if ((u32) func_008559a4(self, arg1) >= 2U) {
                    /* Duplicate return node #7. Try simplifying control flow for better match */
                    return 1;
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        } } goto vg2b; }

void func_007ad6b4(u8 *self, s8 *arg1, s8 *arg2) {
    *arg1 = 0xC;
    *arg2 = 0;
}
