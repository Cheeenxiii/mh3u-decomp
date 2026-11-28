/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d8c560;

s8 func_00ac1bdc(s8 arg0, s8 arg1) {
    s8 var_r0;

    var_r0 = arg0;
    if ((*(void **)((u8 *)(&data_00d8c560) + 0x9C)) != NULL) {
        if (var_r0 != 0x200) {
            var_r0 = (var_r0 - 0x200) - 0xF;
            if (var_r0 == 0) {
                var_r0 = arg1;
                if (var_r0 != 0) {
                    var_r0 = 1;
                }
                (*(s8 *)((u8 *)((*(void **)((u8 *)(&data_00d8c560) + 0x9C))) + 0x35)) = var_r0;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_r0;
        }
        (*(s32 *)((u8 *)((*(void **)((u8 *)(&data_00d8c560) + 0x9C))) + 0x2C)) = (s32) arg1;
        return var_r0;
    }
    return var_r0;
}
