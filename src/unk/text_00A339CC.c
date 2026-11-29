#include "types.h"
#include "ptr.h"

s32 getElement_00a339cc(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 temp_r1;

    var_r0 = LD(s32, arg0, 0x60);
    if (var_r0 != 0) {
        temp_r1 = (arg1 * 0x3C) + 0x60;
        var_r0 += temp_r1;
    }
    return var_r0;
}
