/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 *data_00c42aec;

s32 func_00643214(s32 arg1, s32 arg2) {
    s32 var_r0;

    switch (arg1) {
    case 6:
        var_r0 = 0;
        break;
    case 7:
        var_r0 = 1;
        break;
    case 8:
        var_r0 = 2;
        break;
    case 10:
        var_r0 = 3;
        break;
    default:
        return 0;
    }
    return data_00c42aec[arg2 + var_r0];
}
