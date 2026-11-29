#include "types.h"

void func_005c0354(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    u8 *temp_ip;

    var_r2 = 0;
    var_r3 = 0x20;
    do {
        temp_ip = (u8 *) (arg0 + (var_r2 * 4));
        var_r2 += 1;
        if ((*(s32 *)((u8 *)(temp_ip) + 0x14)) == arg1) {
            (*(s32 *)((u8 *)(temp_ip) + 0x14)) = 0;
        }
        var_r3 -= 1;
    } while (var_r3 != 0);
}
