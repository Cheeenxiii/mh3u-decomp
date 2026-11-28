/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00c42588[];

u8 *func_00644ed0(s32 arg0, u8 *arg1, s32 arg2) {
    u8 temp_ip;
    u8 temp_r3;
    u8 var_r1;
    u8 **var_r0_2;
    u8 *var_r0;

    var_r1 = *(u8 *)(arg1 + 0xD5);
    if ((u32) var_r1 >= 0x1CU) {
        var_r1 = 0xFF;
    } else {
        temp_ip = data_00c42588[var_r1];
        if (temp_ip != 0xFF) {
            var_r1 = temp_ip;
        }
    }
    temp_r3 = *(u8 *)(arg1 + 0xD5);
    if (var_r1 == temp_r3) {
        var_r0_2 = (u8 **)(arg0 + 0x2800 + 0x3B4);
    } else {
        var_r0_2 = (u8 **)(arg0 + 0x2800 + 0x3B8);
    }
    var_r0 = *var_r0_2;
    if (var_r0 != NULL) {
        var_r0 = (u8 *)((*(s32 *)((u8 *)(var_r0) + 0x14)) + (arg2 * 0x10));
    }
    return var_r0;
}
