/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004155f8(s32);
extern s32 data_00c17a08;
extern u8 *data_00c3b978;

u8 func_002e6b14(s32 arg0, u8 *arg1) {
    u8 var_r0;
    s32 temp;

    temp = func_004155f8(data_00c17a08);
    var_r0 = *(u8 *)(arg1 + 2);
    if ((temp == var_r0) || (var_r0 == *(s8 *)(data_00c3b978 + 0x2B)) || (*(u8 *)((arg0 + (var_r0 * 0x148)) + 0x50) != 1)) {
        var_r0 = -1U;
    }
    return var_r0;
}
