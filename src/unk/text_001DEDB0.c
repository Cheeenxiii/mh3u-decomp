#include "types.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001dedb0(u8 *arg0, s32 arg1, f32 farg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xE8))) + 0x30)) = farg0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x50)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x54)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x58)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x2F;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x1C)) = 0;
    func_002647ec(arg0, 1, 0);
}
