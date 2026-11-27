#include "types.h"

s32 func_003fe730();
s32 func_0040a0d4(u8 *, s32, s32);

void func_004d5348(u8 *arg0) {
    s32 var_r2;

    if (func_003fe730() != 0) {
        var_r2 = 0;
        if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x1A8)) != 0) {
            var_r2 = 0x20;
        }
        func_0040a0d4(arg0, 0x130, var_r2);
    }
}
