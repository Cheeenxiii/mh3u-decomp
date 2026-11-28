/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0045d22c(u8 *, u8, s32);
s32 func_0061d69c(s32);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c406c0;

void func_0045ea0c(u8 *arg0) {
    s32 sp8;

    if (func_0061d69c(data_00c406c0) & 0x10) {
        func_0045d22c(arg0, (*(u8 *)((u8 *)(arg0) + 0x242)), 0);
        (*(s8 *)((u8 *)(arg0) + 0x241)) = 0;
        func_00888db4(&sp8, data_00beb6d0, 1, 0, 0, 0);
    }
}
