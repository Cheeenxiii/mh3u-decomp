#include "types.h"
#include "ptr.h"

s32 MtString_dtor(s32);

s32 func_0015b8c8(s32 arg0) {
    MtString_dtor(arg0 + 4);
    MtString_dtor(arg0);
    return arg0;
}

typedef s32 VFnC(u8 *, s32);
s32 func_0015b8e8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    LD(s8, arg0, 0x92A) = 1;
    temp_r0 = VCALL(arg0, 0xC, VFnC)(arg0, arg1);
    LD(s8, arg0 + 0x900, 0x2A) = 0;
    return temp_r0;
}
