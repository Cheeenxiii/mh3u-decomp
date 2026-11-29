/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0015e360(s32);
s32 func_0028b948(s32 *, s32, s32, s32, s32);

s32 rTexLayout_vf11(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 var_r4;

    (*(s32 *)((u8 *)(&sp4) + 0x100)) = 0x8000;
    if (func_0028b948(&sp4, arg1, 1, arg0, 0) != 0) {
        var_r4 = 1;
        func_0015e360(arg0);
    } else {
        var_r4 = 0;
    }
    return var_r4;
}
