/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00358334(s32, s32, s32 *, s32, s32);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);

void func_003582d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp4;
    s32 sp8;
    u8 *p;
    s32 *q;

    sp4 = (u8) arg4;
    p = &sp4;
    q = &sp8;
    if (func_0057e268(arg1, arg2, 0, p, q) != 1) {
        func_00358334(arg0, arg1, q, arg3, (s32) sp4);
    }
}
