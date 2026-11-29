#include "types.h"
#include "ptr.h"

u8 func_007a2c34(u8 *self, s32 arg1) {
    u8 var_r0;

    if ((arg1 != 0) || (var_r0 = LD(u8, self + 0x1E00, 0xC1), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
