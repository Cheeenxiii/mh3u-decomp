/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlag(s32, s32);
extern s32 data_00c43360;

s32 func_00611290(void) {
    s32 var_r0;

    var_r0 = isFlag(data_00c43360, 0x2D3);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
