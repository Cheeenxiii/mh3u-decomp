/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcStringLength(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    s8 *var_ip;
    s8 var_r0;
    u16 *var_r1;
    u16 temp_r2;

    var_r2 = 0;
    var_ip = NULL;
    var_r3 = 1;
    switch (arg1) {
    case 0:
        var_r2 = arg0 + 6;
        var_ip = (s8 *)(arg0 + 2);
        break;
    case 1:
        var_r2 = arg0 + 0xE;
        var_ip = (s8 *)(arg0 + 3);
        break;
    case 2:
        var_r2 = arg0 + 0x1C;
        var_ip = (s8 *)(arg0 + 4);
        break;
    }
    var_r0 = *var_ip;
    if ((s32) var_r0 > 0) {
        var_r1 = (u16 *)(var_r2 + 2);
        do {
            temp_r2 = *var_r1;
            var_r1 += 2;
            if (temp_r2 != 0) {
                var_r3 += 1;
            }
            var_r0 -= 1;
        } while (var_r0 != 0);
    }
    return var_r3;
}
