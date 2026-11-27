#include "types.h"

s32 func_008507e0(s32);
s32 func_0085554c();

s32 func_00853f30(s32 arg0) {
    s32 var_r0;

    if ((func_0085554c() != 0) || (var_r0 = func_008507e0(arg0), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
