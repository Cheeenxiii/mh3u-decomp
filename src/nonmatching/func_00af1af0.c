/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004fd384(s32, u8 *, s32);

s32 func_00af1af0(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *var_r4;

    temp_r5 = arg0 + 8;
    if (*(s32 *)(arg0 + 0x10) != 0) {
        var_r4 = *(u8 **)(temp_r5 + 4);
        if (var_r4 != temp_r5) {
            do {
                temp_r1 = var_r4;
                var_r4 = *(u8 **)(var_r4 + 4);
                func_004fd384(*(s32 *)(temp_r5 + 8), temp_r1, 1);
            } while (var_r4 != temp_r5);
        }
        *(u8 **)temp_r5 = temp_r5;
        *(u8 **)(temp_r5 + 4) = temp_r5;
        *(s32 *)(temp_r5 + 8) = 0;
    }
    return (s32)(temp_r5 - 8);
}
