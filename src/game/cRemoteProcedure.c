#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_003c9410(void *self) { return 0; }
s32 cRemoteProcedure_invoke(s32, s32, s32, s32);
int func_003c9464(void *self) { return 0; }
int func_003c946c(void *self) { return 0; }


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


