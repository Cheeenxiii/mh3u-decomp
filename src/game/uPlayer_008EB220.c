#include "types.h"

s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);
s32 uPlayer_clearMotionFlag(u8 *, s32);
s32 func_008b3b28(u8 *, s32);
s32 func_008d82a0(u8 *);
s32 uPlayer_initPlayer_008f369c(u8 *, s32);

void func_008eb220(u8 *arg0, s32 arg1, s32 arg2) {
    uPlayer_clearMotionFlag(arg0, 4);
    uPlayer_clearMotionFlag(arg0, 0x10);
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) == 0xB) {
        func_008b3b28(arg0, 0);
        func_008b3b28(arg0, 1);
    }
    (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x638)) = 0;
    (*(s16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x63E)) = 0;
    uPlayer_initPlayer_008f369c(arg0, 1);
    func_008d82a0(arg0);
    uPlayer_requestMotionCalc(arg0, 8, arg1, arg2 | 0x20);
}
