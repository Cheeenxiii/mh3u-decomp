/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00886f0c(s32);
s32 func_00888db4(u8 *, s32, s32, s32, s32, s32);
extern s32 data_00b52fb8;
extern s32 data_00beb6d0;
extern s32 data_00c39f90;

void func_002d2308(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((func_00886f0c(data_00c39f90) == 0) && (arg2 >= 0)) {
        func_00888db4(arg0, data_00beb6d0, arg1, arg2, arg3, 0);
        return;
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b52fb8;
    (*(s32 *)((u8 *)(arg0) + 4)) = -1;
}
