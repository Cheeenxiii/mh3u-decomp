/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0099d88c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    u32 var_r3;
    u8 *temp_ip;
    u8 *temp_r4;

    var_r3 = 0;
    do {
        temp_ip = (u8 *) (arg1 + (var_r3 * 0x4C) + 0x4C00);
        if (LD(u16, temp_ip, 0x3A8) == arg2) {
            var_r0 = 0;
            do {
                temp_r4 = temp_ip + 0x3A8 + (var_r0 * 2);
                var_r0 += 1;
                LD(s16, temp_r4, 0xE) = 0;
            } while (var_r0 < 3);
        }
        var_r3 += 1;
    } while (var_r3 < 0x18U);
}
