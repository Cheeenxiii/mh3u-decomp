#include "types.h"

s32 MtString_dtor(s32);

s32 func_0015b8c8(s32 arg0) {
    MtString_dtor(arg0 + 4);
    MtString_dtor(arg0);
    return arg0;
}

s32 func_0015b8e8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    (*(s8 *)((u8 *)(arg0) + 0x92A)) = 1;
    temp_r0 = (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x30))(arg0, arg1);
    (*(s8 *)((u8 *)((arg0 + 0x900)) + 0x2A)) = 0;
    return temp_r0;
}
