/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s64 func_00afdddc(s32 arg0, s32 arg1, s32 arg2);

s64 floatToInt(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r2;
    u32 temp_ip;
    u32 temp_ip_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r3;

    var_r2 = arg0 >> 0x17;
    var_r3 = arg0 << 8;
    if (var_r2 != 0) {
        var_r3 |= 0x80000000;
    }
    if (var_r2 >= 0) {
        var_r2 = 0xBE - var_r2;
        if ((s64) (u32) var_r2 > 0) {
            temp_ip = var_r2 - 0x20;
            if ((s64) temp_ip >= 0) {
                var_r0_2 = var_r3 >> temp_ip;
            } else {
                var_r0_2 = var_r3 << (0x20 - var_r2);
            }
            return (s64) var_r0_2;
        }

        return func_00afdddc(arg0, arg1, var_r2);
    }
    if ((u32) arg0 <= 0xDF000000U) {
        temp_r2 = 0xBE - (u8) var_r2;
        if ((u8) var_r2 == 0) {
            var_r3 &= ~0x80000000;
        }
        temp_ip_2 = temp_r2 - 0x20;
        if ((s64) temp_ip_2 >= 0) {
            var_r0 = var_r3 >> temp_ip_2;
        } else {
            var_r0 = var_r3 << (0x20 - temp_r2);
        }
        return 0 - var_r0;
    }
    return func_00afdddc(arg0, arg1, var_r2);
}
