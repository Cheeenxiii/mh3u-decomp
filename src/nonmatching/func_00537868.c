/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e6370(s32, s32, s32, s32);
s32 func_00537d10(s32 *);

void func_00537868(s32 arg0, s32 arg1, s32 arg4, s32 arg5) {
    s32 sp8;

    sp8 = func_004e6370(arg0 + 4, arg1 + 8, arg4, arg5 + 4);
    func_00537d10(&sp8);
}
