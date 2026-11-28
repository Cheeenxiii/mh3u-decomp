/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002dcca0(s32, s32 *, u8, s32, s32);
s32 func_00415b8c(s32, s32 *, s32, s32, s32, s32);
s32 func_00590ebc(u8 *);
extern s32 data_00c17a08;
extern u8 *data_00c3b978;

void func_002e2ffc(s32 arg0, s8 arg1) {
    s32 sp8;
    s8 spC;

    if (func_00590ebc(data_00c3b978) != 0) {
        func_002dcca0(arg0, &sp8, (*(u8 *)((u8 *)(data_00c3b978) + 0x2B)), 0x11, 0x14);
        spC = arg1;
        func_00415b8c(data_00c17a08, &sp8, 5, 0x405, 0x10, 5);
    }
}
