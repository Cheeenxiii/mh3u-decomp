/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e64e0(s32, s32, s32, s32, s32);
s32 checkLanguageCode(s32 *);

void func_005378ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;

    sp4 = func_004e64e0(arg0 + 4, arg1 + 8, arg2, arg3 + 4, arg4);
    checkLanguageCode(&sp4);
}
