#include "types.h"

s32 func_0097dff4(s32);
s32 func_0097e030();

s32 func_005ad2c8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x10));
}

void func_005ad2d0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = arg1;
}
