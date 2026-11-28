/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009985ec(s32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = arg1 - 0x4DC;
    if (arg1 != 0x4DC) {
        if (arg1 <= 0x4DC) {
            if ((arg1 != 0) && (arg1 != 1)) {
                var_r0 = (arg1 - 0x400) - 0xDB;
                goto block_6;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 1;
        }
        if ((temp_r2 != 1) && (temp_r2 != 2)) {
            var_r0 = (temp_r2 - 0x100) - 0x17;
block_6:
            if (var_r0 != 0) {
                return 0;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
