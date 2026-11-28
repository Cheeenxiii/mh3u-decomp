/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 data_00c43370[];

u16 func_0099b5fc(u32 arg1) {
    u16 var_r0;

    if (arg1 >= 0x3F2U) {
        return 0U;
    }
    var_r0 = data_00c43370[arg1];
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
