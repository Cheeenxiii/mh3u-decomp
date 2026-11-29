#include "types.h"

s32 func_0022d448(s32, s32);
s32 func_0054d4e0(s32, s32, s32);
s32 func_0054f1c4(s32, s32, s32);
s32 func_00285994(s32, s32);
s32 func_00285ae8(s32, s32);

s32 func_0097c3a0(void *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 tmp1;
    s32 tmp2;
    void *p;

    tmp1 = arg1;
    tmp2 = arg3;

    switch (arg2) {
    case 3:
        p = (void *)(arg2 == 3);
        var_r0 = func_0022d448(0x4D90, 0x10);
        if (var_r0 != 0) {
            return func_0054f1c4(var_r0, tmp1, tmp2);
        }
        return var_r0;
    case 4:
        var_r0 = func_0022d448(0x2C88, 0x10);
        if (var_r0 != 0) {
            return func_0054d4e0(var_r0, tmp1, tmp2);
        }
        return var_r0;
    default:
        return 0;
    }
}

void func_0097c418(s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_00285ae8(0x80, 0x10);
    if (temp_r0 != 0) {
        func_00285994(temp_r0, arg2);
    }
}
