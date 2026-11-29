/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void resetFlags_005c77a4(s32 arg0) {
    u8 var_r1;
    u8 *temp_r2; u8 vk0 = 0;

    var_r1 = vk0;
    do {
        temp_r2 = (u8 *) (arg0 + (var_r1 * 0x710));
        var_r1 += 1;
        LD(s8, temp_r2, 0x440) = 0xFF;
        LD(s8, temp_r2, 0x441) = 0;
    } while ((u32) var_r1 < 2U);
}
