#include "types.h"

s32 release_004e4d84(s32 *);
s32 decrementRefCount(s32, s32);
s32 setCurrentThread(s32 *, s32);

void func_00af05ac(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 4));
    setCurrentThread(&sp0, temp_r4 + 0x58);
    decrementRefCount(temp_r4, arg1);
    release_004e4d84(&sp0);
}
