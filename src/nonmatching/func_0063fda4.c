/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c42588;

u8 func_0063fda4(s32 arg0, s32 arg1) {
    u8 temp_ip;
    u8 temp_r3;
    u8 var_r2;
    u8 **var_r0_2;
    u8 *var_r0;

    if (arg1 == 0xFF) {
        return 0U;
    }
    var_r2 = LD(u8, arg0 + 0x18, 0xD5);
    temp_r3 = var_r2;
    if ((u32) var_r2 >= 0x1CU) {
        var_r2 = 0xFF;
    } else {
        temp_ip = *(&data_00c42588 + var_r2);
        if (temp_ip != 0xFF) {
            var_r2 = temp_ip;
        }
    }
    if (var_r2 == temp_r3) {
        var_r0_2 = (u8 **) (arg0 + 0x2800 + 0x3B4);
    } else {
        var_r0_2 = (u8 **) (arg0 + 0x2800 + 0x3B8);
    }
    var_r0 = *var_r0_2;
    if (var_r0 != NULL) {
        var_r0 = (u8 *)(*(s32 *)(LD(s32, var_r0, 4) + (arg1 * 4)));
        if (var_r0 != NULL) {
            var_r0 = (u8 *) (LD(u8, var_r0, 0x2C));
        }
    }
    return (u8) var_r0;
}
