/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c003b0;

s32 func_005fe114(void) {

    s32 var_r0;
    s32 var_r1;

    var_r0 = 0;
    var_r1 = 0;
    do {

        var_r1 += 1;
        if (*(&data_00c003b0 + (((s32)(var_r1 * 0xB)) * 4)) != 0) {
            var_r0 += 1;
        }
    } while (var_r1 < 0x7A);
    return var_r0;
}
