#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001ebd64(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg0) + 0xE0));
    if (arg2 == 1) {
        (*(s32 *)((u8 *)(temp_r3) + 0)) = 2;
    } else {
        (*(s32 *)((u8 *)(temp_r3) + 0)) = 1;
    }
    (*(s16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xE0))) + 0x24)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x50)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x54)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x58)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x38;
    (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 4)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) (*(u8 *)((u8 *)(arg1) + 0xE3B));
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    func_002647ec(arg0, 1, 0);
}
