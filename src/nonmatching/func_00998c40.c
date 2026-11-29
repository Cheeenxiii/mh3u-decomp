/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 drawTextCentered();
s32 func_009987ac(u8 *self, u8 *arg1);
s32 func_0099a6f8(u8 *arg0, s32 arg1, s32 arg2);
s32 func_00998c40(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (arg3 > 0) {
        var_r0 = 0;

        return var_r0;
    }
    var_r0 = func_0099a6f8(arg0, arg2, (s32) (s16) (0 - (0 - arg3)));
    if ((s64) var_r0 > 0) {
        if (func_009987ac(arg0, arg1) != 0) {
            var_r0 = drawTextCentered((s32) arg0, (s32) arg1, arg2, var_r0, 0);
            if (var_r0 > 0) {

                return drawTextCentered((s32) arg0, (s32) arg1, arg2, var_r0);
            }

            return var_r0;
        }
        var_r0 = drawTextCentered((s32) arg0, (s32) arg1, arg2, var_r0, 1);
        if (var_r0 > 0) {
            return drawTextCentered((s32) arg0, (s32) arg1, arg2, var_r0);
        }
        return var_r0;
    }
    return var_r0;
}
