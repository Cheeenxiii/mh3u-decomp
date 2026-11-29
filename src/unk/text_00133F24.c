#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406c0;

s8 func_00133f24(void) {
    s8 var_r0;

    var_r0 = 0;
    if (data_00c406c0 != NULL) {
        var_r0 = LD(s8, data_00c406c0, 0x4D20);
    }
    return var_r0;
}
