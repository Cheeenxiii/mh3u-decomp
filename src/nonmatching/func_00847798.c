/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590508();
s32 func_0059070c();

void func_00847798(s32 arg1, s32 arg2) {
    arg1 = *(s32 *)0xFE88B7AC;
    if (arg1 == 0) {
        arg2 = 0;
    }
    if (arg2 != 0) {
        func_0059070c();
        return;
    }
    func_00590508();
}
