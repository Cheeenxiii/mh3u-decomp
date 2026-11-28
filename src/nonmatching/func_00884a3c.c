/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00872e5c();
s32 func_00872edc(s32);
s32 func_0088488c(s32, s32, s32);

void func_00884a3c(s32 arg0, s32 arg1, s32 arg2) {
    func_00872e5c();
    func_0088488c(arg0 + 0x180, arg1, arg2);
    func_00872edc(arg0);
}
