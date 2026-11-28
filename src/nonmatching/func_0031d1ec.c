/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

s32 func_0031f11c(s32 *, s32, u32, s32);
extern s32 data_00beb670;

void func_0031d1ec(s32 arg8) {
    s32 temp_r5;
    u32 var_r4;
    u16 *temp_r0;
    s32 sp[6];

    if (data_00beb670 == 0) {
        return;
    }
    var_r4 = 0;
    temp_r5 = data_00beb670 + 0x88;
    do {
        temp_r0 = (u16 *)(temp_r5 + (var_r4 * 0x18));
        if ((*temp_r0 != 0) && (*(u16 *)((u8 *)temp_r0 + 8) == 1)) {
            sp[0] = arg8;
            sp[1] = arg8;
            sp[2] = arg8;
            func_0031f11c(sp, temp_r5, var_r4, 0xA);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
