/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099889c(s32, s32);
extern s32 data_00c43360;

s32 func_0099da0c(void) {
    s32 var_r0;

    var_r0 = func_0099889c(data_00c43360, 0x2DB);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
