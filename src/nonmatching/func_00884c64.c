/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00884c64(s32 arg0) {
    s32 temp_ip_2;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_ip;

    temp_r2 = arg0 + 0x180;
    var_r0 = 0;
    var_r1 = 1;
    do {
        temp_ip = (u8 *)(*(s32 *)(temp_r2 + (var_r0 * 4)));
        if (temp_ip != NULL) {
            temp_ip_2 = LD(s32, temp_ip, 4) & 7;
            if ((temp_ip_2 != 2) && (temp_ip_2 != 1)) {
                *(s32 *)(temp_r2 + (var_r0 * 4)) = 0;
            }
        }
        var_r1 += 1;
        var_r0 += 1;
    } while (var_r1 < 9);
}
