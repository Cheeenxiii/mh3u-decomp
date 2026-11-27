#include "types.h"

s32 func_00140a0c(s32, s32, s32);
s32 func_00977044();

void func_0049b12c(u8 *arg0) {
    s32 temp_r0;

    func_00977044();
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x52C));
    if (temp_r0 != 0) {
        func_00140a0c(temp_r0, 0x64, 0);
    }
}
