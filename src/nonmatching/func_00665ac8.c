/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isTimeToEvolve */
#include "types.h"

s32 func_00590c80(s32, s32);
extern s32 data_00c3b978;

s32 func_00665ac8(u8 *arg0) {
    s32 temp_r0;
    u8 var_r1;
    u8 var_r4;
    u8 *base;

    base = *(u8 **)(arg0 + 0xD5C);
    var_r4 = *(u8 *)(*(u8 **)(base + 0x52C) + 0x28);
    var_r1 = 0;
    do {
        if (*(u8 *)(base + var_r1 + 0x554) == 0x14) {
            var_r4 += 0x14;
            break;
        }
        var_r1 = (var_r1 + 1) & 0xFF;
    } while (var_r1 < 3);
    temp_r0 = func_00590c80(data_00c3b978, 1);
    if ((s32) (temp_r0 + (((u32) MULTU_HI(0x51EB851F, temp_r0) >> 5) * -0x64)) < (s32) var_r4) {
        return 1;
    }
    return 0;
}
