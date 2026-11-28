#include "types.h"

s32 releaseAll_0052db9c();
s32 func_00530d98(s32, s32);

void func_00526808(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        releaseAll_0052db9c();
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x2C));
    if (temp_r0 != 0) {
        func_00530d98(temp_r0, arg1);
    }
}
