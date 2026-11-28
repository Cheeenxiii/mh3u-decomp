/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 *findEntry_00a3de40(u8 *arg0, u32 arg1) {
    s32 *var_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 *temp_r2;
    u32 temp_r4;
    u32 var_ip;
    u32 var_r0_2;

    temp_r2 = (*(u32 **)((u8 *)(arg0) + 0xA4));
    if ((u32) *temp_r2 <= arg1) {
        temp_r3 = (*(s32 *)((u8 *)(arg0) + 0x98));
        if (arg1 <= (u32) *(temp_r2 + ((temp_r3 * 0x10) - 0x10))) {
            var_r0_2 = 0;
            var_ip = temp_r3 - 1;
loop_4:
            temp_r3_2 = var_r0_2 + ((u32) (var_ip - var_r0_2) >> 1);
            temp_r4 = *(temp_r2 + (temp_r3_2 * 0x10));
            if (temp_r4 > arg1) {
                var_ip = temp_r3_2 - 1;
            }
            if (temp_r4 < arg1) {
                var_r0_2 = temp_r3_2 + 1;
            }
            if (temp_r4 == arg1) {
                var_r0 = temp_r2 + (temp_r3_2 * 0x10);
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return var_r0;
            }
            if (var_r0_2 > var_ip) {
                var_r0 = temp_r2 + (var_r0_2 * 0x10);
                if (*var_r0 != arg1) {
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return NULL;
                }
                return var_r0;
            }
            goto loop_4;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
