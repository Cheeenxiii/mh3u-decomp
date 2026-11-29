/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00223e6c(s32 *, s32);
s32 func_00a31c8c(s32 *, s32, s32);

s32 nZone_ShapeInfoPanel_vf10(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp30;
    s32 var_r0;

    func_00a31c8c(&sp0, arg0, 0);
    func_00a31c8c(&sp30, arg0, 1);
    if ((func_00223e6c(&sp0, arg1) != 0) || (var_r0 = func_00223e6c(&sp0 + 0x30, arg1), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
