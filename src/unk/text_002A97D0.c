#include "types.h"

s32 func_00953360(s32, s32, s32);
s32 func_0097dff4(s32);
s32 func_0097e030();

s32 func_002a97d0(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x6C));
}

void setModel_002a97d8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x6C));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
        }
        if (arg1 != 0) {
            func_0097dff4(arg1);
            func_00953360(arg1, 2, 1);
        }
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = arg1;
    }
}
