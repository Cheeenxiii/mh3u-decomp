/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d8f740;
extern s32 data_00d8f760;

s32 func_004ea0d0(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
loop_1:
    if (*(&data_00d8f740 + (var_r1 * 4)) == arg0) {
        *(&data_00d8f740 + (var_r1 * 4)) = 0;
        *(&data_00d8f760 + (var_r1 * 4)) = 0;
        *(&data_00d8f760 + 0x20 + (var_r1 * 4)) = 0;
        return 1;
    }
    var_r1 += 1;
    if (var_r1 >= 8) {
        return 0;
    }
    goto loop_1;
}
