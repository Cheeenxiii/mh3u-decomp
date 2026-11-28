/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c003b0;

u8 *func_001341b8(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
loop_1:
    if (*(&data_00c003b0 + (var_r1 * 0x2C)) == arg0) {
        return (u8 *)(&data_00c003b0 + (var_r1 * 0x2C));
    }
    var_r1 += 1;
    if (var_r1 >= 0x7A) {
        return NULL;
    }
    goto loop_1;
}
