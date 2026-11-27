#include "types.h"

s32 func_003c9474(s32, s32, s32, s32);

s32 cRemoteProcedure_vf9(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (func_003c9474(arg0, arg1, 1, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_003c9474(arg0, arg1, 0, arg2) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
