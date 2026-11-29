#include "types.h"

s32 nCec_MessageBox_setMessage(s32, u8 *);
s32 func_004e7c1c(s32 arg0, s32 arg1, s32 arg2);
s32 func_005378bc(u8 *arg0, s32 arg1);
s32 func_0053791c(u8 *arg0);

s32 isValid_0093b4c4(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 8));
    if ((temp_r2 != 0) && ((*(u8 *)((u8 *)(arg0) + 4)) != 0)) {
        var_r0 = nCec_MessageBox_setMessage(temp_r2, arg0 + 0xC);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}

s32 isLoaded(u8 *arg0, s32 arg1) {
    s32 var_r5;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 8));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(arg0) + 4)) != 0)) {
        var_r5 = 0;
        if ((func_0053791c(temp_r0) != 0) && (func_005378bc((*(u8 **)((u8 *)(arg0) + 8)), 1) != 0) && (func_004e7c1c((s32) (*(u8 **)((u8 *)(arg0) + 8)), 1, 0) == 3)) {
            var_r5 = 1;
        }
        return var_r5;
    }
    return 0;
}
