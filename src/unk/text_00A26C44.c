#include "types.h"
#include "ptr.h"



s32 func_00a26c44(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x2c);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
