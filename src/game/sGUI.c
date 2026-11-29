#include "types.h"
#include "ptr.h"

s32 func_001056f0(s32, s32);

s32 sGUI_vf18(void *self, s32 arg1, s32 *arg2) {
    s32 *var_r4;
    s32 var_r0;

    var_r4 = arg2;
    if (var_r4 != NULL) {
        var_r0 = *var_r4;
        if (var_r0 != 0) {
loop_4:
            if (func_001056f0(var_r0, arg1) != 0) {
                var_r4 += 2;
                var_r0 = *var_r4;
                if (var_r0 == 0) {
                    return -1;
                }
                goto loop_4;
            }
            return (LD(s32, var_r4, 4));
        }
    }
    return -1;
}
