/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_startMotion_006486c0(u8 *, s32, s32, s32);
s32 func_00659070(u8 *arg0);

void func_00671590(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp;

    if (func_00659070(arg0) != 0) {
        temp = *(u8 **)(arg0 + 0xD5C);
        *(s8 *)(temp + 0x18) = 1;
        uPlayer_startMotion_006486c0(arg0, arg1, arg2, arg3);
    }
}
