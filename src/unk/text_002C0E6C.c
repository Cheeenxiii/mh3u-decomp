#include "types.h"
#include "ptr.h"

void func_002c0e6c(u8 *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 1;
    } else if ((u32) (LD(u32, arg0, 0x3C)) > 4U) {
        var_r1 = 4;
    }
    LD(u32, arg0, 0x3C) = var_r1;
}

typedef s32 VFn13(u8 *);
typedef s32 VFn12(u8 *, s32);
void func_002c0e8c(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x38) != arg1) {
        VCALL(arg0, 0x13, VFn13)(arg0);
        LD(s32, arg0, 0x38) = VCALL(arg0, 0x12, VFn12)(arg0, arg1);
        LD(s32, arg0 + 0x38, 8) = 0;
    }
}
