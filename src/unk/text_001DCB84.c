#include "types.h"

void func_002647ec(u8 *, s32 arg1, s32 arg2);
void func_001dcb84(u8 *arg0_in, u8 *arg1, s32 arg2, f32 farg0) { u8 * arg0 = arg0_in; u8 vv6;
    vv6 = (*(u8 *)((u8 *)(arg1) + 0xE3B)); *(*(s32 **)((u8 *)(arg0) + 0xD8)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x2A;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (s32) vv6;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 4)) = 1;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x28)) = 0.0f;
    func_002647ec(arg0_in, 0, 0);
    if ((arg2 == 3) && ((*(u16 *)((u8 *)(arg1) + 0xEA0)) & 6)) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = 4;
    }
    (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)((*(s32 **)((u8 *)(arg0) + 0xD8))) + 0xC)) = farg0;
}
