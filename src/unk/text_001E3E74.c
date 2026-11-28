#include "types.h"

s32 func_002647ec(u8 *, s32, s32);

void func_001e3e74(u8 *arg0) {
    *(*(s32 **)((u8 *)(arg0) + 0x118)) = 2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = 0;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x34;
    func_002647ec(arg0, 8, 0);
}
