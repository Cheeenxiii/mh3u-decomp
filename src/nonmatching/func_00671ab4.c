/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sAinpc_getActiveNpc(s32, s32);
s32 resetCameraOffset(s32, s32);

s32 func_00671ab4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r4;

    if (arg2 < 0) {
        var_r4 = 0;
        do {
            var_r0 = sAinpc_getActiveNpc(arg0, var_r4);
            if (var_r0 != 0) {
                var_r0 = resetCameraOffset(var_r0, arg1);
            }
            var_r4 += 1;
        } while ((u32) var_r4 < 2U);
        return var_r0;
    }
    var_r0 = sAinpc_getActiveNpc(arg0, arg2);
    if (var_r0 != 0) {
        var_r0 = resetCameraOffset(var_r0, arg1);
    }
    return var_r0;
}
