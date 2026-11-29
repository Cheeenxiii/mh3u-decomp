/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005063f4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32);
extern s32 data_00d5d790;

s32 func_00a2b854(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 var_r0_2;
    u8 *var_r0;

    if ((arg1 != 0) && (arg2 != 0)) {
        temp_ip = LD(s32, arg0, 4);
        if (temp_ip <= 0) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if (var_r0_2 == 0) {
            return -0x275F5F9C;
        }
        if (LD(u8, &data_00d5d790, 4) != 0) {
            var_r0 = (u8 *) (&data_00d5d790 + 0x2C);
        } else {
            var_r0 = NULL;
        }
        if (var_r0 != NULL) {
            return func_005063f4(var_r0, temp_ip, arg1, arg2, arg1);
        }
        return -0x275F5C08;
    }
    return -0x271F5FFE;
}
