#include "types.h"
#include "ptr.h"



s32 func_00a02a80(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x6c);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
