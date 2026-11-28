#include "types.h"

s32 setString_00535ba4(s32, s32, s32);
s32 uID_vf54(s32);

void uIDCommonMix_vf54(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x22C)), 0);
        var_r4 += 1;
    } while (var_r4 < 0xCU);
    uID_vf54(arg0);
}
