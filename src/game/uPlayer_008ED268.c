#include "types.h"
#include "ptr.h"

s32 uPlayer_isMotionCalcFlag(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, LDP(void, arg0, 0xD5C), 0x6C) & 0x10;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
