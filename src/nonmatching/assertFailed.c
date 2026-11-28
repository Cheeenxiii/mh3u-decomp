/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(u32, s32 *, s32, s32 *);
u32 func_0050be08(s8 *, s32);
s32 svcBreak(s32);
extern s32 func_0050bf80;

s8 assertFailed(s32 arg0) {
    s8 sp0;
    u32 temp_r0;

    temp_r0 = func_0050be08(&sp0, arg0);
    if ((temp_r0 & 0x80000000) != 0) {
        func_00107760(temp_r0, &func_0050bf80, 0, &func_0050bf80);
        svcBreak(0);
    }
    return sp0;
}
