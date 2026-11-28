/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008959c0(s32, s32);
s32 func_00a39f9c();
extern s32 data_00c40738;

s32 func_00616808(void) {
    s32 var_r4;

    var_r4 = 1;
loop_1:
    if ((func_008959c0(data_00c40738, var_r4) != 0) && (func_00a39f9c() == 0)) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
