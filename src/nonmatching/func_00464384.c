/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099d128(s32, u32);
s32 isFlagSet_00998820(s32, u32, u32);
void setFlag_0099858c(s32, u32, u32);
extern s32 data_00c43360;

u32 func_00464384(s32 arg1) {
    s32 temp_r5;
    s32 var_r6;
    u32 var_r4;

    var_r6 = arg1;
    var_r4 = 0;
    temp_r5 = data_00c43360 + 0x7400 + 0x18C;
loop_1:
    if ((func_0099d128(data_00c43360, var_r4) != 0) && (isFlagSet_00998820(data_00c43360, temp_r5, var_r4) == 0)) {
        if (var_r6 == 0) {
            return var_r4;
        }
        setFlag_0099858c(data_00c43360, temp_r5, var_r4);
        var_r6 = 0;
    }
    var_r4 += 1;
    if (var_r4 >= 0x2CU) {
        return -1U;
    }
    goto loop_1;
}
