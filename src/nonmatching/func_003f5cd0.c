/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c43360;

u8 func_003f5cd0(s32 arg1) {
    u8 temp_r0;
    u8 temp_r2;

    temp_r2 = (*(u8 *)((u8 *)((data_00c43360 + 0x18)) + 1));
    if ((temp_r2 != 0) && (temp_r2 != 6) && (temp_r2 != 8)) {
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 1U;
    }
    if (arg1 == 0) {
        temp_r0 = (*(u8 *)((u8 *)(data_00c43360) + 0x18));
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1U;
}
