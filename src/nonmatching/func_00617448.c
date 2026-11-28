/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005fdfdc(u8 *, s32, s32);
s32 func_005fe114();
extern s32 data_00c003b0;
extern s32 data_00c43360;

s32 func_00617448(void **arg1) {
    s32 temp_r5;
    s32 temp_sl;
    s32 temp_z;
    s32 var_r4;
    s32 var_r7;
    void **var_r6;
    u8 *temp_sb;

    var_r6 = arg1;
    temp_r5 = func_005fe114();
    var_r7 = 0;
    var_r4 = 0;
    temp_sl = data_00c43360 + 0x7400 + 0x8B;
    while (var_r4 < temp_r5) {
        temp_sb = (u8 *)&data_00c003b0 + (var_r4 * 0x2C);
        temp_z = func_005fdfdc(temp_sb, temp_sl, 0) == 0;
        var_r4 += 1;
        if (temp_z) {
            var_r7 += 1;
            *var_r6 = temp_sb;
            var_r6 += 4;
        }
    }
    return var_r7;
}
