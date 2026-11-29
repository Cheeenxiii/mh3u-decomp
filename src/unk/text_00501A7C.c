#include "types.h"
#include "ptr.h"

void func_00501a7c(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    LD(s32, arg0, 0x20) = var_r1;
    LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) | 2);
}
