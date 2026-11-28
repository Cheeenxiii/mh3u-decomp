#include "types.h"

s32 func_00a0c908(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;
    s32 *temp_r0_2;

    temp_r0 = *(u8 **)(arg0 + 0xF4);
    if (temp_r0 != NULL) {
        temp_r1 = *(s32 *)(temp_r0 + 0x8C);
        if (temp_r1 != 0) {
            temp_r0_2 = (s32 *)(*(s32 *)(temp_r0 + 0x64) + temp_r1);
            if ((temp_r0_2 != NULL) && (*temp_r0_2 & 0x10)) {
                return 1;
            }
        }
    }
    return 0;
}
