#include "types.h"

s64 copyString_00105684(s32 arg0, s32 arg1, s32 arg2);
f32 rGUI_zeroMemory(u8 *, s32 arg1);
static s64 vh_copyString_00105684_117(s32 a0, s32 a1, s32 a2) { return copyString_00105684(a0, a1, a2); }
static f32 vh_rGUI_zeroMemory_157(u8 * a0, s32 a1) { return rGUI_zeroMemory(a0, a1); }
u8 *func_00996934(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    (*(s32 *)((u8 *)(arg0) + 0x100)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x104)) = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x108)) = (s8) arg4;
    if (arg1 != 0) {
        vh_copyString_00105684_117((s32) arg0, arg1, 0xFD);
    } else {
        vh_rGUI_zeroMemory_157(arg0, 0xFD);
    }
    return arg0;
}
