#include "types.h"

s32 func_0097b3c4(u32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 <= 0x7FU) {
        var_r0 = 1;
    }
    if ((u32) (arg0 - 0xC0) <= 0x1FU) {
        var_r0 = 2;
    } else if ((u32) (arg0 - 0xE0) <= 0xFU) {
        var_r0 = 3;
    } else if ((u32) (arg0 - 0xF0) <= 7U) {
        var_r0 = 4;
    } else if ((u32) (arg0 - 0xF8) <= 3U) {
        var_r0 = 5;
    } else if ((u32) (arg0 - 0xFC) <= 1U) {
        var_r0 = 6;
    }
    return var_r0;
}
