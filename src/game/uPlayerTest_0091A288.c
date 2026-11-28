#include "types.h"

s32 func_00a39820(s32, s32);
s32 func_00a3a9c0(s32, s32, s32);

s32 func_0091a288(s32 arg0) {
    s32 var_r0;

    var_r0 = func_00a39820(arg0, 0);
    if ((var_r0 != 0) && ((func_00a3a9c0(arg0, 4, 0x15) != 0) || (func_00a3a9c0(arg0, 4, 0x1A) != 0) || (func_00a3a9c0(arg0, 4, 0x16) != 0) || (func_00a3a9c0(arg0, 4, 0x17) != 0) || (func_00a3a9c0(arg0, 4, 0x3D) != 0) || (func_00a3a9c0(arg0, 4, 0x42) != 0) || (func_00a3a9c0(arg0, 4, 0x3E) != 0) || (func_00a3a9c0(arg0, 4, 0x3F) != 0) || (func_00a3a9c0(arg0, 4, 0x18) != 0) || (func_00a3a9c0(arg0, 4, 0x19) != 0) || (func_00a3a9c0(arg0, 4, 0x40) != 0) || (func_00a3a9c0(arg0, 4, 0x41) != 0) || (func_00a3a9c0(arg0, 4, 0x14) != 0) || (var_r0 = func_00a3a9c0(arg0, 4, 0x3C), (var_r0 != 0)))) {
        var_r0 = 1;
    }
    return var_r0;
}
