#include "types.h"

s32 func_005b99f4(s32, u32);
s32 func_0065d010();

/* name: getValue */
s32 func_005b8e64(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4;

    var_r5 = 0;
    if (arg1 < 0) {
        var_r4 = 0;
loop_3:
        if ((func_005b99f4(arg0, var_r4) != 0) && (temp_r0 = func_0065d010(), (temp_r0 > 0))) {
            var_r5 = temp_r0;
        } else {
            var_r4 += 1;
            if (var_r4 >= 2U) {

            } else {
                goto loop_3;
            }
        }
    } else if (func_005b99f4(arg0, (u32)arg1) != 0) {
        var_r5 = func_0065d010();
    }
    return var_r5;
}
