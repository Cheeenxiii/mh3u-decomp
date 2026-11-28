/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findValue(s32, s32, s32, s32);
extern s32 data_00c43360;

s32 func_0059dd20(s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = findValue(data_00c43360, arg1, arg2, 0x18);
    if (arg3 != 0) {
        var_r4 += findValue(data_00c43360, arg1, arg3, 8);
    }
    return var_r4;
}
