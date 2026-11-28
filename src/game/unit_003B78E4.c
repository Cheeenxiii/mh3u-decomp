#include "types.h"

s32 func_003b7b64(u8 *, u8 *, s32, s32, s32);

void func_003b78e4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r5;

    temp_r5 = arg1 + 0xC00;
    temp_r5 += 0x15C;
    func_003b7b64(arg0, arg1, 9, arg2, (s32) (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x54)));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x2C)) = 2;
    (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x3A)) = (u16) (*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x0))) + 0x16));
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x38)) = (u8) (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x0))) + 0x15));
}
