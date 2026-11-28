/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00257628(u8 *arg0, s8 arg1) {
    s32 temp_r0;
    s32 var_z;
    s8 var_r1;
    u8 *temp_r0_2;

    var_r1 = arg1;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 != 0) {
        temp_r0_2 = (u8 *)temp_r0 + 0x1D8;
        if (temp_r0_2 != NULL) {
            var_z = var_r1 == 0;
            if (var_r1 == 0) {
                var_r1 = -1;
            } else {
                var_z = var_r1 == 1;
            }
            if (var_z) {
                (*(s8 *)((u8 *)(temp_r0_2) + 0x1C8)) = var_r1;
            }
        }
    }
}
