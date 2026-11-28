/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clampValue(s32, s32, s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00cc0298;

void func_0099bf78(void) {
    s32 var_r0;
    u32 var_r4;
    u8 *temp_r5;

    var_r0 = 0;
    var_r4 = 0;
    temp_r5 = (u8 *)&data_00cc0298 + ((*(u8 *)(data_00c3b978 + 0xEB)) * 0xE00) + 0x55C00;
    do {
        var_r0 = clampValue(var_r0, (*(u16 *)((temp_r5 + (var_r4 * 2))) + 0x24), 0, 0x1869F);
        var_r4 += 1;
    } while (var_r4 < 6U);
}
