/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcRankIndex(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 < 0xA) {
        return 1;
    }
    if (arg0 < 0x64) {
        return 2;
    }
    if (arg0 < 0x3E8) {
        return 3;
    }
    if (arg0 < 0x2710) {
        return 4;
    }
    if (arg0 < 0x186A0) {
        return 5;
    }
    if (arg0 < 0xF4240) {
        var_r0 = 6;
    }
    return var_r0;
}
