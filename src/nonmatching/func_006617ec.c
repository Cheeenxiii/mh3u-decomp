/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_startMotion_006486c0(u8 *, s32, s32, s32);
s32 func_00659070();

void func_006617ec(u8 *arg0, s32 arg1, s32 arg2) {
    if (func_00659070() != 0) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x18)) = 1;
        uPlayer_startMotion_006486c0(arg0, 5, arg1, arg2);
    }
}
