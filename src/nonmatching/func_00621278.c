/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nYuv_RgbBuffer_release(s32);
s32 nYuv_YuvBuffer_release(s32);

void func_00621278(s32 arg0) {
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r5;

    var_r5 = 0;
    do {
        var_r4 = 0;
loop_2:
        nYuv_YuvBuffer_release(arg0 + (var_r5 * 0x48) + (var_r4 * 0x24) + 0x294);
        var_r4 += 1;
        if (var_r4 < 2U) {
            goto loop_2;
        }
        var_r4_2 = 0;
loop_5:
        nYuv_RgbBuffer_release(arg0 + (var_r5 * 0x3C) + (var_r4_2 * 0x14) + 0x324);
        var_r4_2 += 1;
        if (var_r4_2 < 3U) {
            goto loop_5;
        }
        var_r5 += 1;
    } while (var_r5 < 2U);
}
