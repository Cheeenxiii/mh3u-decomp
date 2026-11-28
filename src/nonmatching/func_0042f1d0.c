/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051c5bc(s32, s32);
s32 func_0051c918(s32);
s32 func_0051ca44(s32, u8 *, s32);
s32 func_005e2a84();
extern s32 data_00c406a0;

void func_0042f1d0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if ((*(s32 *)((u8 *)(arg2) + 0x68)) != arg1) {
        return;
    }
    if (func_0051c918(arg0 + 0x1E8) != 5) {
        return;
    }
    if ((arg3 == 0xAE) && (func_005e2a84() < 0)) {
        func_0051ca44(arg0 + 0x1E8, arg2, 8);
    }
    func_0051c5bc(data_00c406a0, arg3);
}
