#include "types.h"

s32 func_0019a888(s32, s32, s32);
s32 func_00578f64(s32, s32);

void func_00199ee0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0019a888(arg0, arg1, 0);
    if (temp_r0 != 0) {
        func_00578f64(temp_r0, arg2);
    }
}
