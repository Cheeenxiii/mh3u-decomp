/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00358334(s32, s32, s32 *, s32, f32);
s32 func_00582a04(s32, s32, s32, s32, f32, s32 *);

void func_0035820c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg6) {
    s32 sp8;
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(&arg4) + 4));
    if (func_00582a04(arg1, arg2, arg3, (*(s32 *)((u8 *)(&arg4) + 0)), arg6, &sp8) != 1) {
        func_00358334(arg0, arg1, &sp8, temp_r4, arg6);
    }
}
