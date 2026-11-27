#include "types.h"

s32 func_003b7b64(u8 *, u8 *, s32, s32, s32);

void func_003b7940(u8 *arg0, u8 *arg1, s32 arg2) {
    func_003b7b64(arg0, arg1, 9, arg2, (s32) (*(u8 *)((u8 *)(arg1) + 0xE3B)));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x2C)) = 1;
    (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x3A)) = (s16) (*(u8 *)((u8 *)(arg1) + 0xE40));
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xF0))) + 0x38)) = (u8) (*(u8 *)((u8 *)(arg1) + 0xE3F));
}
