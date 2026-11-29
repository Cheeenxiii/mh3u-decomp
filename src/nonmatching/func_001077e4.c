/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00109c6c(void);
s32 func_001077e4(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 != 0x20000) {
        if (arg0 == 0x30000) {
            if (func_00109c6c() == 0) {
                var_r0_2 = 0x1F300000;
            } else {
                var_r0_2 = 0x1F380000;
            }
            return var_r0_2;
        }
        return 0;
    }
    if (func_00109c6c() != 0) {
        var_r0 = 0x1F180000;
    } else {
        var_r0 = 0x1F000000;
    }
    return var_r0;
}
