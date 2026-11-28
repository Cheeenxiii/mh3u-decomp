/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002dcca0(s32, s32 *, u8, s32, s32);
s32 func_00415b8c(s32, s32 *, s32, s32, s32, s32);
extern s32 data_00c17a08;
extern u8 *data_00c3b978;

void func_002e3494(s32 arg0) {
    s32 sp8;

    func_002dcca0(arg0, &sp8, (*(u8 *)((u8 *)(data_00c3b978) + 0x2B)), 0x11, 0x1C);
    func_00415b8c(data_00c17a08, &sp8, 4, 5 | 0x400, 0x10, 5);
}
