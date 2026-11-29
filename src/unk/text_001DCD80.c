#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001dcd80(u8 *arg0, void **arg1, s32 arg2) {
    *(*(s32 **)((u8 *)(arg0) + 0xC0)) = 1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x2B;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (*(s32 (**)(void **))((u8 *)(*arg1) + 0x84))(arg1);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    (*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    func_002647ec(arg0, 1, 0);
}
