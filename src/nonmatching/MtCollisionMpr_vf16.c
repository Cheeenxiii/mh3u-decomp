/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMemory(s32, s32);
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);
s32 tryAddEntry(s32, s32, s32, s32, s32);

s32 MtCollisionMpr_vf16(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    func_0010c74c();
    temp_r6 = tryAddEntry((s32)(arg0 + 0x4C), arg1, arg2, 0, 0);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) + arg1);
    func_0010c7d8(arg0);
    if ((*(u16 *)((u8 *)(arg0) + 0x36)) & 0x80) {
        clearMemory(temp_r6, arg1);
    }
    return temp_r6;
}
