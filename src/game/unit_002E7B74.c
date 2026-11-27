#include "types.h"

s32 func_002e8d3c(s32, s32, s32, s32);
s32 func_002e9dc0(s32);
s32 func_0058e194(s32);
s32 func_00a39894();
extern s32 data_00c179d0;
extern s32 data_00c3b978;

s32 func_002e7b74(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_0058e194(data_00c3b978);
    if (var_r0 != 0) {
        var_r0_2 = func_002e9dc0(data_00c179d0);
        if (var_r0_2 != 0) {
            var_r0_2 = arg1;
            if (var_r0_2 != 0) {
                var_r0 = func_00a39894();
                if (var_r0 != 0) {
                    return func_002e8d3c(arg0, arg1, 0, arg2);
                }
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return var_r0;
            }
        }
        return var_r0_2;
    }
    return var_r0;
}
