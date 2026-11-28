/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearAllFlags */
#include "types.h"

s32 clearFlags();

void func_0018d3ec(u8 *arg0) {
    u32 temp_r5;
    u32 var_ip;
    u32 var_r1;
    u32 var_r3;
    u8 *temp_r3;

    clearFlags();
    var_r1 = 0;
    temp_r5 = *(u32 *)(arg0 + 8);
    if ((s32)temp_r5 > 0) {
        do {
            if (var_r1 < temp_r5) {
                temp_r3 = *(u8 **)(*(u32 *)(arg0 + 0x14) + var_r1 * 4);
                if (temp_r3 != NULL) {
                    var_ip = *(u32 *)(temp_r3 + 4);
                } else {
                    var_ip = 0;
                }
            } else {
                var_ip = 0;
            }
            var_r3 = 0;
            if (var_ip > 0U) {
                do {
                    var_r3 += 1;
                } while (var_ip > var_r3);
            }
            var_r1 += 1;
        } while (var_r1 < temp_r5);
    }
}
