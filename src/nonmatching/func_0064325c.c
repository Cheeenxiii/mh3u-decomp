/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c42588;

f32 func_0064325c(s32 arg0, s32 arg1) {
    f32 var_s0;
    u8 temp_ip;
    u8 temp_r3;
    u8 var_r2;
    u8 **var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    var_s0 = 10000.0f;
    if (arg1 != 0xFF) {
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
            var_r0 = (u8 **) (arg0 + 0x2800 + 0x3B4);
        } else {
            var_r0 = (u8 **) (arg0 + 0x2800 + 0x3B8);
        }
        temp_r0 = *var_r0;
        if (temp_r0 != NULL) {
            temp_r0_2 = (u8 *)(*(s32 *)(LD(s32, temp_r0, 4) + (arg1 * 4)));
            if (temp_r0_2 != NULL) {
                var_s0 = LD(f32, temp_r0_2, 0x28);
            }
        }
    }
    return var_s0;
}
