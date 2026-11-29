/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d078();

s32 func_0010c684(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_ip;
    u32 var_r1;

    if (!(arg1 & 0x80000000)) {
        return arg0;
    }
    var_r1 = arg1 & ~0x80000000;
    if (var_r1 != 0) {
        if ((var_r1 >> 0x10) == 0) {
            var_r1 <<= 0x10;
            var_ip = 0x10;
        } else {
            var_ip = 0;
        }
        if ((var_r1 >> 0x18) == 0) {
            var_r1 <<= 8;
            var_ip += 8;
        }
        if ((var_r1 >> 0x1C) == 0) {
            var_r1 *= 0x10;
            var_ip += 4;
        }
        if ((var_r1 >> 0x1E) == 0) {
            var_r1 *= 4;
            var_ip += 2;
        }
        if ((var_r1 >> 0x1F) == 0) {
            var_ip += 1;
        }
        return (arg0 - var_ip) + 1;
    }
    return func_0010d078();
}
