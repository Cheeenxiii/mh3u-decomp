#include "types.h"
#include "ptr.h"

extern s32 data_00ca8944;

s32 func_0087421c(void) {
    s32 var_r0;

    var_r0 = 1 & ~((u32) (LD(u32, data_00ca8944 + 0x6800, 0x3B4)) >> 0x1C);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
