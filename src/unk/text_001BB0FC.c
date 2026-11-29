#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001bb0fc(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0)) = arg4;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0x8C)) = 0.0f;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0x8B)) = arg3;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 4)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x12;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    func_002647ec(arg0, 1, 0);
}
