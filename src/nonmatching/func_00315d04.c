/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00315d04(s32 arg0, s16 arg1, s16 arg2, s32 *arg3) {
    s32 *temp_ip_2;
    s32 var_r1;
    u32 var_r0;
    u8 *temp_ip;

    temp_ip = (u8 *)arg0 + 0x1E8;
    *(s16 *)(temp_ip + 4) = arg1;
    *(s16 *)(temp_ip + 6) = arg2;
    var_r0 = 0;
    do {
        if (var_r0 < 8U) {
            var_r1 = *(arg3 + var_r0);
        } else {
            var_r1 = *arg3;
        }
        temp_ip_2 = (s32 *)((u8 *)arg0 + 0x248 + (var_r0 * 4));
        var_r0 += 1;
        *temp_ip_2 = var_r1;
    } while (var_r0 < 8U);
}
