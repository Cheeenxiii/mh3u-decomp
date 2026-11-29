#include "types.h"
#include "ptr.h"

s32 func_003e2fa8(u8 *self, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(s32, self, 0x44);
    if (var_r0 != 0) {
        var_r0 += arg1 * 0xB8;
    }
    return var_r0;
}
