#include "types.h"

s32 func_0013fbd4(s32, s32);

void func_00325e84(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (arg1 != 0) {
        if (var_r0 != 0) {
            if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
                func_0013fbd4(var_r0, 1);
                func_0013fbd4((*(s32 *)((u8 *)(arg0) + 0x18)), 0);
                return;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            func_0013fbd4(var_r0, 1);
            return;
        }
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        if (var_r0 != 0) {
            func_0013fbd4(var_r0, 1);
        }
    } else {
        if (var_r0 != 0) {
            func_0013fbd4(var_r0, 0);
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        if (temp_r0 != 0) {
            func_0013fbd4(temp_r0, 0);
        }
    }
}
