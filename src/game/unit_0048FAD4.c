#include "types.h"

s32 func_003fe730();
s32 func_00406a58(u8 *, u32, u8, u32);
s32 func_0040a0d4(u8 *, s32, s32);

void func_0048fad4(u8 *arg0) {
    u32 temp_r0;

    if (func_003fe730() != 0) {
        temp_r0 = (*(u32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x170));
        func_0040a0d4(arg0, 0xA0, func_00406a58(arg0, (u32) (temp_r0 << 0x10) >> 0x18, (u8) temp_r0, temp_r0 >> 0x1C));
    }
}
