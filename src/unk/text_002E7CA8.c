#include "types.h"
#include "ptr.h"

u8 func_002e7ca8(s32 arg0, s32 arg1) {
    u8 var_r0;

    var_r0 = LD(u8, arg0 + (arg1 * 0x148), 0x118);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
