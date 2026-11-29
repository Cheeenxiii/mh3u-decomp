/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00409efc(s32, s32, s32);
s32 func_0040eae0(s32, s32, s32, s32);
s32 func_0097da80(s32, s32);

void func_0040b4ac(s32 arg0, s32 arg1, s32 arg2) {
    func_0097da80(arg1, arg2 + 0x60);
    if (func_00409efc(arg0, arg1, arg2) == 0) {
        return;
    }
    func_0040eae0(arg0, arg1, arg2, 0);
}
