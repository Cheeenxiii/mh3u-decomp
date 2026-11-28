/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d2308(s32 *, s32, s32, s32);

void func_002d1d90(s32 arg0) {
    s32 sp0;
    s32 var_r2;

    if (arg0 != 0) {
        var_r2 = 0xA;
    } else {
        var_r2 = 0xB;
    }
    func_002d2308(&sp0, 1, var_r2, 0);
}
