#include "types.h"

s32 isFlagSet_00998820(s32, s32, s32, s32);

s32 func_0099c7fc(s32 arg0, s32 arg1, u32 arg2) {
    if (arg1 < 0) {
        return 0;
    }
    if ((u32) arg1 >= 0x18U) {
        return 0;
    }
    if (arg2 >= 5U) {
        return 0;
    }
    return isFlagSet_00998820(arg0, arg0 + 0x7400 + 0x194, 4, (arg1 * 5) + arg2);
}
