/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_updateMotionSpeed(u8 *);

void func_008cd708(u8 *arg0) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = *(u8 **)(arg0 + 0xd5c);
        temp_r0 = (u8 *)((s32)temp_r0 + -0x172fcdc);
        uPlayer_updateMotionSpeed(temp_r0);
        var_r4 += 1;
    } while (var_r4 < 8U);
}
