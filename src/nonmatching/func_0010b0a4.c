/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_0010b0a4(u32 arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r1;
    u32 temp_r2;

    temp_r1 = arg0 - 0xA;
    temp_r0_2 = arg0 - (arg0 >> 2);
    temp_r0_3 = temp_r0_2 + (temp_r0_2 >> 4);
    temp_r0_4 = temp_r0_3 + (temp_r0_3 >> 8);
    temp_r0 = (u32) (temp_r0_4 + (temp_r0_4 >> 0x10)) >> 3;
    temp_r2 = temp_r0 + (temp_r0 << 2);
    if ((s32) (temp_r1 - (temp_r2 << 1)) >= 0) {
        return temp_r0 + 1;
    }
    return temp_r0;
}
