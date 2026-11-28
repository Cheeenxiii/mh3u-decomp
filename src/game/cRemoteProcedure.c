#include "types.h"

s32 cRemoteProcedure_invoke(s32, s32, s32, s32);

s32 cRemoteProcedure_vf9(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (cRemoteProcedure_invoke(arg0, arg1, 1, arg2) != 0) {
        var_r4 = 1;
    }
    if (cRemoteProcedure_invoke(arg0, arg1, 0, arg2) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
