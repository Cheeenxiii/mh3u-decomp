#include "types.h"

s32 adjustPointer(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if ((u32) (arg0 + 0xEC000000) < 0x08000000U) {
        var_r1 = arg0 + 0x0C000000;
    } else if (((u32) (arg0 + 0xE1000000) < 0x600000U) || (((arg0 + 0xF0000000) - 0x0F600000) == 0)) {
        var_r1 = arg0 + 0xF9000000;
    }
    return var_r1;
}
