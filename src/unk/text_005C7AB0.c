#include "types.h"

s32 func_005c7ab0(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 temp_ip;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_z;
    u8 *var_r3;
    u8 *temp_r0_2;

    var_r3 = arg3;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x1394));
    var_z = temp_r0 == 0;
    if (temp_r0 != 0) {
        temp_r0_2 = (u8 *)(*(s32 *)(temp_r0 + (arg1 * 4)));
        var_z = temp_r0_2 == NULL;
        if (temp_r0_2 != NULL) {
            var_r3 = (*(u8 **)((u8 *)(temp_r0_2) + 4));
            var_z = var_r3 == NULL;
        }
    }
    var_r0 = 0;
    if (!var_z) {
        var_r1 = 0;
        if (*var_r3 != 0) {
            do {
                temp_ip = var_r1 * 3;
                var_r1 += 1;
                if (*(var_r3 + (temp_ip * 4)) == arg2) {
                    var_r0 += 1;
                }
            } while (*(var_r3 + (var_r1 * 0xC)) != 0);
        }
    }
    return var_r0;
}
