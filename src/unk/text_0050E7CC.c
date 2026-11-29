#include "types.h"
#include "ptr.h"

extern s32 data_00cb62e8;

s32 func_0050e7cc(void) {
    s32 var_r0;

    var_r0 = LD(s32, &data_00cb62e8, 4);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
