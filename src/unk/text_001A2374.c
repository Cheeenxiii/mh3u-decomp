#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001a2374(u8 *arg0, void **arg1, s32 arg2, s32 arg3, f32 farg0) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC4))) + 0)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC4))) + 0xC)) = arg3;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xC4))) + 8)) = farg0;
    (*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 2;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 4)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (*(s32 (**)(void *))((u8 *)(*arg1) + 0x84))(arg1);
    func_002647ec(arg0, 0, 0);
}
