#include "types.h"

s32 func_00836120();

s32 func_007de420(s32 arg0) {
    s32 var_r0;

    var_r0 = func_00836120();
    if (var_r0 != 0) {
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x959)) == 0) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
