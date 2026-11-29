#include "types.h"

void clearMatchingFlags(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    u8 *temp_ip;

    var_r2 = 0;
    var_r3 = 0x10;
    do {
        temp_ip = (u8 *) (arg0 + (var_r2 * 4));
        var_r2 += 1;
        if ((*(s32 *)((u8 *)(temp_ip) + 0xE1C)) == arg1) {
            (*(s32 *)((u8 *)(temp_ip) + 0xE1C)) = 0;
        }
        var_r3 -= 1;
    } while (var_r3 != 0);
}
