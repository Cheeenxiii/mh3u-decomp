/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0031fe94(s32, s32 **, s32, s32);
s32 lock_00872e5c();
s32 release_00872edc(s32);
extern s32 data_00b52fb8;

s32 func_00888690(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 temp_r4;

    lock_00872e5c();
    sp0 = &data_00b52fb8;
    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    temp_r4 = func_0031fe94(arg0 + 0x50, &sp0, arg2, arg3);
    release_00872edc(arg0);
    return temp_r4;
}
