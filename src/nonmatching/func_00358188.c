/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00358334(s32, s32, s32 *, s32, s32);
s32 func_005831c8(s32, s32, s32, s32, s32, s32);

void func_00358188(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg7, u8 arg9) {
    s32 sp18;
    s32 sp1c;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2c;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3c;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4c;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5c;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6c;

    sp64 = arg7;
    sp68 = (s32)(&arg9);
    sp6c = 0;

    if (func_005831c8(arg1, arg2, arg3, arg4, arg5, sp6c) != 1) {
        func_00358334(arg0, arg1, &sp18, sp64, (s32)arg9);
    }
}
