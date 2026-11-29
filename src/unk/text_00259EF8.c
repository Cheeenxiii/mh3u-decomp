#include "types.h"
#include "ptr.h"

s32 func_0094b5c4();

s32 func_00259ef8(void **arg0) {
    s32 var_r0;

    var_r0 = LD(s32, *arg0, 0x60);
    if (var_r0 != 0) {
        func_0094b5c4();
        var_r0 = 1;
    }
    return var_r0;
}
