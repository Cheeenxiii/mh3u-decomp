#include "types.h"

s32 func_001c04c0(u8 *, s32, s32, s32);

void func_001c0614(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    func_001c04c0(arg0, arg1, arg2, 0xA);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x50)) = (s32) (*(s32 *)((u8 *)(arg3) + 0));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x54)) = (s32) (*(s32 *)((u8 *)(arg3) + 4));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x58)) = 0;
}
