/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009987ac();
s32 func_0099c280(s32, s32, s32, s32, s32, f32);

void func_00999c48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 var_r0;

    var_r0 = func_009987ac();
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    func_0099c280(arg0, arg1, arg2, arg3, var_r0, arg4);
}
