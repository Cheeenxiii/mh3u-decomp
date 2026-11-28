/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c40728;

void func_00526e48(s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s8 var_r1;

    temp_r0 = data_00c40728 + 0x14;
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x2C4)) = arg1;
        if (arg2 == 0) {
            var_r1 = 0x33;
        } else {
            var_r1 = 0x32;
        }
        (*(s8 *)((u8 *)(temp_r0) + 0x1E)) = var_r1;
    }
}
