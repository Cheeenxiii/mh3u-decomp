/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d448(s32, s32);
s32 func_0054e238(s32, s32);
s32 func_00554d78(s32, s32, s32);

s32 func_0097c8d4(s32 arg1, s32 arg2) {
    s32 var_r0;

    switch (arg1) {
    case 3:
        var_r0 = func_0022d448(0x6BC, 0x10);
        if (var_r0 != 0) {
            return func_0054e238(var_r0, arg2);
        }
        return var_r0;
    case 5:
        var_r0 = func_0022d448(0x4C8, 0x10);
        if (var_r0 != 0) {
            return func_00554d78(var_r0, arg2, 5);
        }
        return var_r0;
    default:
        return 0;
    }
}
