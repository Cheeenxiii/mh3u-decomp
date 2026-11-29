/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_002e9018(s32 arg0, s32 arg1, int);
s32 func_004155f8(s32 arg0);
extern s32 data_00c179d0;
extern s32 data_00c17a08;

u8 func_00595358(s32 arg0) {
    s32 var_r4;
    u8 temp_r5;
    u8 var_r6;

    var_r6 = 0;
    temp_r5 = (u8) func_004155f8(data_00c17a08);
    var_r4 = 0;
    do {
        if ((var_r4 != temp_r5) && (func_002e9018(data_00c179d0, var_r4, 0) != NULL)) {
            var_r6 |= 1 << var_r4;
        }
        var_r4 = (s32) (u8) (var_r4 + 1);
    } while ((u32) var_r4 < 4U);
    return var_r6;
}
