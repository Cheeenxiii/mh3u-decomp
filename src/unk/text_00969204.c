#include "types.h"

void func_0097e030(s32 arg0);

void func_00969204(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    s32 temp_r0;

    temp_r4 = (u8 *)arg0 + 0x9000;
    temp_r4 += 0xB50;
    temp_r0 = *(s32 *)temp_r4;
    if ((temp_r0 == arg1) && (temp_r0 != 0)) {
        func_0097e030(temp_r0);
        *(s32 *)temp_r4 = 0;
    }
}
