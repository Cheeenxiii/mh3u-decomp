/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009480a0(s32 *, s32, s32);
s32 func_0094e2c4(s32, s32 *);

void func_0094e5b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;

    func_009480a0(&sp0, arg2, arg3);
    sp4 = arg1;
    func_0094e2c4(arg0, &sp4);
}
