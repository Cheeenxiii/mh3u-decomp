#include "types.h"

s32 func_00285994(s32, s32);
s32 func_00285ae8(s32, s32);

void func_0097c418(s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_00285ae8(0x80, 0x10);
    if (temp_r0 != 0) {
        func_00285994(temp_r0, arg2);
    }
}
