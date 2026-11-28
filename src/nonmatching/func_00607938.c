/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099d4e4(s32, s32, u16);
extern s32 data_00c43360;

s16 func_00607938(s32 arg1) {
    s32 var_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(data_00c43360 + 0x18 + (arg1 * 4)) + 0x188;
    var_r0 = func_0099d4e4(data_00c43360, data_00c43360 + 0x18, *(u16 *)temp_r4);
    if (*(s16 *)(temp_r4 + 2) <= var_r0) {
        var_r0 = *(s16 *)(temp_r4 + 2);
    }
    return var_r0;
}
