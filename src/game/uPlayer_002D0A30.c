#include "types.h"

s32 func_002d0150(s32, s32, s32, s32, s32);

void func_002d0a30(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg2 != 0) {
        var_r1 = 0x1E;
    } else {
        var_r1 = 0xA;
    }
    func_002d0150(arg0, var_r1, 0, arg1, 0);
}
