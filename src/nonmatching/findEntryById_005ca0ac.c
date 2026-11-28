/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryById_005ca0ac(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u32 var_r2;
    u32 temp_r3;
    u32 temp_ip;

    temp_r0 = *(s32 *)(arg0 + 0x1B8);
    var_r2 = 0;
    temp_r3 = 8;
    for (;;) {
        temp_ip = var_r2 * 0x28;
        if (*(u8 *)(temp_r0 + temp_ip + temp_r3) == 0) {
            goto next;
        }
        if (*(u16 *)(temp_r0 + temp_ip + 0xA) != arg1) {
            goto next;
        }
        return temp_r0 + temp_ip + temp_r3;
next:
        var_r2 += 1;
        if (var_r2 < 0xAU) {
            continue;
        }
        return 0;
    }
}
