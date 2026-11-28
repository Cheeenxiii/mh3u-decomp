/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002dcca0(s32, s32 *, s32, s32, s32);
s32 func_00415b8c(s32, s32 *, s32, s32, s32, s32);
s32 func_00590ebc(s32);
extern s32 data_00c17a08;
extern s32 data_00c3b978;

void func_002e20e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;

    if (func_00590ebc(data_00c3b978) != 0) {
        func_002dcca0(arg0, &sp8, arg2, 0x11, (s32) (u8) (arg1 + 6));
        func_00415b8c(data_00c17a08, &sp8, 4, 5 | 0x400, 0x10, 5);
    }
}
