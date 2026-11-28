#include "types.h"

void func_0097e030(s32 arg0);

void removeItem_0096229c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x9800;
    temp_r4 += 0x1A4;
    temp_r0 = *(s32 *)temp_r4;
    if ((temp_r0 == arg1) && (temp_r0 != 0)) {
        func_0097e030(temp_r0);
        *(s32 *)temp_r4 = 0;
    }
}
