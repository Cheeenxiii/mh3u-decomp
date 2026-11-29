/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 releaseInactiveSlots(s32 arg0) {
    s32 temp_r2_2;
    s8 var_r0;
    u32 var_r1;
    u8 *temp_ip;
    u8 *temp_r2;

    var_r0 = 0;
    var_r1 = 0;
    do {
        temp_ip = (u8 *) (arg0 + (var_r1 * 4));
        temp_r2 = LDP(void, temp_ip, 0x14);
        if (temp_r2 != NULL) {
            temp_r2_2 = LD(s32, temp_r2, 4) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                LDP(void, temp_ip, 0x14) = NULL;
            }
        }
        var_r1 += 1;
        if (LDP(void, temp_ip, 0x14) == NULL) {
            var_r0 = (s8) (var_r0 + 1);
        }
    } while (var_r1 < 0x20U);
    return (s32) var_r0;
}
