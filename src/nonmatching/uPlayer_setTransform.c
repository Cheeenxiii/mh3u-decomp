/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uPlayer_setTransform (initial). */

s32 func_003a3690();
s32 uPlayer_setEmSetRequest(u8 *, s32);
s32 uPlayer_setMotionFlag(u8 *, s32, u8, s32);

u8 *uPlayer_setTransform(u8 *arg0, s32 arg1) {
    func_003a3690();
    uPlayer_setEmSetRequest(arg0, arg1 + 0x40);
    uPlayer_setEmSetRequest(arg0, arg1 + 0x80);
    uPlayer_setEmSetRequest(arg0, arg1 + 0x50);
    uPlayer_setEmSetRequest(arg0, arg1 + 0x60);
    uPlayer_setEmSetRequest(arg0, arg1 + 0x70);
    uPlayer_setMotionFlag(arg0, 6, (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x435)), 0);
    uPlayer_setMotionFlag(arg0, 5, (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x434)), 0);
    return arg0;
}
