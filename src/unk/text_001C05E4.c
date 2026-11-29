#include "types.h"

void func_001c04c0(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
void func_001c05e4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    func_001c04c0(arg0, arg1, arg2, arg3);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0x50)) = farg0;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x120))) + 0x54)) = farg1;
}
