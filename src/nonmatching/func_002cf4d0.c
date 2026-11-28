/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 requestEffect(s32, u8, s32, s32, s32, s32);

void func_002cf4d0(u8 *arg0, s32 arg1) {
    requestEffect((*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x264)), (*(u8 *)((u8 *)(arg0) + 0xD62)), 0x28, 0x1E, arg1, -1);
}
