/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00888db4(s32 *, u8 *, s32, s32, s32, s32);
s32 func_00888eec(u8 *, s32 **, s32);
extern s32 data_00b52fb8;

void func_0088e8e0(u8 *arg0, s32 arg1) {
    s32 *sp8;
    s32 spC;
    s32 sp10;

    if (arg1 == 0) {
        func_00888db4(&sp10, arg0, 2, 1, 0, 0);
    }
    sp8 = &data_00b52fb8;
    spC = (*(s32 *)((u8 *)(arg0) + 0x78DC));
    func_00888eec(arg0, &sp8, arg1);
}
