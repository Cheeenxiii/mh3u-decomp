#include "types.h"
#include "ptr.h"



s32 func_00a06388(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x74);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
