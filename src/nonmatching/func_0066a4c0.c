/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getSlotItem */
#include "types.h"

s32 func_0066a4c0(u8 *arg0, u16 *arg1, u16 *arg2) {
    s32 temp_ip;
    u16 temp_r5;
    u32 var_r3;

    temp_ip = *(s32 *)(arg0 + 0xD5C);
    var_r3 = 8;
    do {
        temp_r5 = *(u16 *)(temp_ip + var_r3 * 4 + 0x3DA);
        if ((temp_r5 != 0) && (temp_r5 != 0x2E)) {
            *arg1 = *(u16 *)(temp_ip + var_r3 * 4 + 0x3DA);
            *arg2 = *(u16 *)(*(s32 *)(arg0 + 0xD5C) + var_r3 * 4 + 0x3DC);
            return 1;
        }
        var_r3 += 1;
        var_r3 &= 0xFF;
    } while (var_r3 < 0xC);
    *arg1 = 0;
    *arg2 = 0;
    return 0;
}
