/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_setup(s32, s32, s32);

s32 func_005d3b6c(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x7400;
    uPlayer_setup((*(s32 *)((u8 *)((temp_r4 + 0x3B4)) + 0x6C)), 0, 0x12);
    (*(s8 *)((u8 *)(temp_r4) + 0x3B4)) = 5;
    return arg0;
}
