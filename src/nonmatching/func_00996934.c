/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 copyString_00105684(u8 *, s32, s32);

u8 *func_00996934(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 v;
    v = (s8) arg4;
    (*(s32 *)((u8 *)(arg0) + 0x100)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x104)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x108)) = v;
    if (arg1 != 0) {
        copyString_00105684(arg0, arg1, 0xFD);
    } else {
        rGUI_zeroMemory(arg0, 0xFD);
    }
    return arg0;
}
