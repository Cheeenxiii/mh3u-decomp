/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copyString_00105684(u8 *, u8 *, s32);

void func_002c8de8(u8 *arg0, s32 *arg1, u8 *arg2, u8 *arg3) {
    *arg1 = (*(s32 *)((u8 *)(arg0) + 0x540));
    (*(s32 *)((u8 *)(arg2) + 0)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x544));
    (*(s32 *)((u8 *)(arg2) + 4)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x548));
    (*(u16 *)((u8 *)(arg2) + 8)) = (u16) (*(u16 *)((u8 *)(arg0) + 0x54C));
    copyString_00105684(arg3, arg0 + 0x500 + 0x4E, 0x40);
    (*(s8 *)((u8 *)(arg3) + 0x3F)) = 0;
}
