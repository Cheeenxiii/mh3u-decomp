/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isInRange_00afcbe8(u8 *arg0, u32 arg1) {
    s32 var_r2;
    u8 temp_r2;
    u8 *var_r3;

    temp_r2 = (*(u8 *)((u8 *)(arg0) + 4));
    switch (temp_r2) {
    case 2:
        if ((*(u16 *)((u8 *)(arg0) + 6)) == arg1) {
            return 1;
        }
    default:
        return 0;
    case 3:
        var_r3 = (*(void **)((u8 *)(arg0) + 0xC));
        if (var_r3 != (arg0 + 8)) {
loop_7:
            if (((u32) (*(u16 *)((u8 *)(var_r3) + 8)) <= arg1) && ((u32) (*(u16 *)((u8 *)((var_r3 + 8)) + 2)) >= arg1)) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            if (var_r2 == 0) {
                var_r3 = (*(void **)((u8 *)(var_r3) + 4));
                if (var_r3 == (arg0 + 8)) {
                    /* Duplicate return node #5. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_7;
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
}
