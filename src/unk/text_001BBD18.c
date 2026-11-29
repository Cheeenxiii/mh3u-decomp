#include "types.h"

void func_001c04c0(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
void func_001bbd18(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, f32 farg0, s32 arg4) {
    func_001c04c0(arg0, arg1, arg3, arg4);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x50)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x54)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x58)) = 0;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0x54)) = farg0;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0x50)) = farg0;
}
