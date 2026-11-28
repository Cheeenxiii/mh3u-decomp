#include "types.h"

s32 func_00199bb0(u8 *, s32, u8 *);
s32 func_001bb0fc(u8 *, u8 *, s32, s32, s32);
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);

void func_001bb498(u8 *arg0, u8 *arg1) {
    func_001bb0fc(arg0, arg1, 2, 0, 1);
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0x90)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x120));
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0x94)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x13C));
    func_00199bb0(arg1, 8, (u8 *)(*(void **)((u8 *)(arg0) + 0x148)) + 0x48);
    func_002647ec(arg0, 1, 4);
}
