/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_0010b740(s32);
s32 resample(s32, s32, s32);
s32 signal(s32);

void func_00970f88(s32 arg0, s32 arg1, s32 arg2) {
    lock_0010b740(arg2 + 4);
    resample(arg2, arg0, arg1);
    signal(arg2 + 4);
}
