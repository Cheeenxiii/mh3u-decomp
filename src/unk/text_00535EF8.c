#include "types.h"

s32 func_00a2dd50(s32, s32, s32);
s32 func_003e522c(s32, s32);



void func_00535ef8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_00a2dd50(arg0, arg1, 1);
    if (temp_r0 != 0) {
        func_003e522c(temp_r0, arg2);
    }
}
