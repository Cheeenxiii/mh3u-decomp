/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d048(s32, s32);
s32 func_00590c80(s32, s32);
extern s32 data_00c3b978;

s32 func_0061221c(void) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 1;
    temp_r1 = func_0010d048(func_00590c80(data_00c3b978, 1), 0x64);
    if (temp_r1 < 0x1E) {
        var_r4 = 0;
    } else if (temp_r1 < 0x50) {
        var_r4 = 1;
    } else if (temp_r1 < 0x64) {
        var_r4 = 2;
    }
    return var_r4;
}
