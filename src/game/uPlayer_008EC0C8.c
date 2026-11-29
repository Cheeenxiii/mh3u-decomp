#include "types.h"
#include "ptr.h"

f32 calcSqDist();
s32 func_0063277c(s32 arg0);
u8 * func_00991068(s32 arg0, s32 arg1);
extern s32 data_00c409d0;
extern s32 data_00c41b18;

u8 *func_008ec0c8(u8 *arg0, s32 arg1) {
    s32 var_r4;
    u8 *var_r0;

    switch (arg1) {
    case 0:
        var_r4 = 0;
block_5:
        if (func_0063277c(data_00c409d0) == 0) {
            var_r0 = func_00991068(data_00c41b18, var_r4);
            if (var_r0 != NULL) {
                if (calcSqDist(LD(s32, arg0, 0xD5C) + 0xD8, var_r0 + 0x10) <= 9e+04f) {
                    return (u8 *)1;
                }
                goto block_9;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_r0;
        }
    default:
block_9:
        var_r0 = NULL;
        return var_r0;
    case 1:
        var_r4 = 1;
        goto block_5;
    }
}
