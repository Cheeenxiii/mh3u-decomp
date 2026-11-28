/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e9dc0(s32);
s32 func_0058e194(s32);
s32 func_00a39894(s32);
extern s32 data_00c179d0;
extern s32 data_00c3b978;

s32 func_002e5f5c(s32 arg1) {
    s32 var_r0;

    var_r0 = func_0058e194(data_00c3b978);
    if (var_r0 != 0) {
        var_r0 = func_002e9dc0(data_00c179d0);
        if (var_r0 != 0) {
            if (arg1 == 0) {
                return 0;
            }
            var_r0 = func_00a39894(arg1);
            if (var_r0 != 0) {
                var_r0 = 1;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
