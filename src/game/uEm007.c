/* name: clearEffects */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm007_vf46(s32 arg0) {
    u32 var_r4;
    s32 *temp_r5;
    s32 *temp_r4;
    s32 *temp_r6;

    var_r4 = 0;
    do {
        temp_r5 = (s32 *)(arg0 + (var_r4 * 4) + 0x1EB0);
        if (*temp_r5 != 0) {
            func_0097e030(*temp_r5);
            *temp_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    temp_r4 = (s32 *)(arg0 + 0x1FB0);
    if (*temp_r4 != 0) {
        func_0097e030(*temp_r4);
        *temp_r4 = 0;
    }
    temp_r6 = (s32 *)(arg0 + 0x1FBC);
    if (*temp_r6 != 0) {
        func_0097e030(*temp_r6);
        *temp_r6 = 0;
    }
}
