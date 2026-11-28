/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b11325;

u8 func_0084d31c(u32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 var_r0;

    if (arg0 >= 0x71U) {
        var_r0 = 0xFF;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = *(&data_00b11325 + arg0);
    if (var_r0 & 0x80) {
        if (arg1 != 0) {
            if (arg1 != 1) {
                var_r0 = 1;
            } else {
                temp_r0 = var_r0 & 0x30;
                switch (temp_r0) {
                case 0x90:
                    var_r0 = 3;
                    break;
                case 0xA0:
                    var_r0 = 4;
                    break;
                default:
                    var_r0 = 2;
                    break;
                case 0xB0:
                    var_r0 = 5;
                    break;
                }
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_r0;
        }
        return (var_r0 + 1) & 0xF;
    }
    return var_r0;
}
