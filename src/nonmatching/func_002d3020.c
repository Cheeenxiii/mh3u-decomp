/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00322ba4(u8, s32);
s32 func_003ea1f0(s32, s32, s32);
extern s32 data_00beb6b0;
extern u8 *data_00c42554;

s32 func_002d3020(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    u8 *temp_r4;

    if (data_00beb6b0 == 0) {
        return -1;
    }
    var_r5 = -1;
    temp_r4 = (u8 *)(data_00beb6b0 + 8);
    if (temp_r4 == 0) {
        return var_r5;
    }
    temp_r4 = (u8 *)(data_00beb6b0 + 0x4408);
    if (*(s32 *)(temp_r4 + 0x2A8) == 0) {
        return var_r5;
    }
    temp_r0 = func_00322ba4(*(u8 *)(data_00c42554 + 0xED), arg0);
    if (temp_r0 < 0) {
        return var_r5;
    }
    return func_003ea1f0(*(s32 *)(temp_r4 + 0x2A8), arg1, temp_r0);
}
