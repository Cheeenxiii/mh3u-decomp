/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c42588;

u8 *func_006404ec(u8 *arg0) {
    u8 temp_r2;
    u8 temp_r3;
    u8 var_r1;
    void **var_r0_2;
    u8 *var_r0;

    temp_r2 = LD(u8, arg0, 0xED);
    var_r1 = temp_r2;
    if ((u32) temp_r2 >= 0x1CU) {
        var_r1 = 0xFF;
    } else {
        temp_r3 = *(&data_00c42588 + var_r1);
        if (temp_r3 != 0xFF) {
            var_r1 = temp_r3;
        }
    }
    if (var_r1 == temp_r2) {
        var_r0_2 = (void **) (arg0 + 0x2800 + 0x3B4);
    } else {
        var_r0_2 = (void **) (arg0 + 0x2800 + 0x3B8);
    }
    var_r0 = *var_r0_2;
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 8);
    }
    return var_r0;
}
