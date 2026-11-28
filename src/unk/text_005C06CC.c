#include "types.h"

s32 func_005c7518(s32, s32, s32);

s32 func_005c06cc(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_005c7518(arg0, 7, arg1);
    return temp_r4 | (func_005c7518(arg0, 0x18, arg1) * 2);
}
