/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 allocAligned(s32, s32, s32);
s32 func_004eaaa0(s32, s32);
s32 func_004eaab0(s32, s32);
s32 func_004eadf8(s32, s32);

void tryAddEntry(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_004eaaa0((s32)(arg0 + 0x18), arg3);
    func_004eaab0((s32)(arg0 + 0x18), arg4);
    func_004eadf8((s32)(arg0 + 0x18), arg5);
    if (allocAligned((s32)(arg0 + 0x18), arg1, arg2) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x54)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x54)) + 1);
    }
}
