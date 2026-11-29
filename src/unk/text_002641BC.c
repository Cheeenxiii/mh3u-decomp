#include "types.h"

extern u8 *data_00c3b978;

s32 func_002641bc(void) {
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x18E)) != 0) {
        return 0;
    }
    return 1;
}

s32 func_002641dc(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r2;

    if (arg1 != NULL) {
        temp_r0 = (*(s32 *)((u8 *)(arg1) + 4));
        temp_r2 = temp_r0 & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return 0;
        }
        (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (temp_r0 | 0x400);
        return 1;
    }
    return 0;
}
