#include "types.h"
#include "ptr.h"

s32 func_002d2b78(s32, s32, u8 *, s32, s32);
s32 func_00590c80(s32, s32);
extern s32 data_00c3b978;

void func_002d02d0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (LD(s32, arg0, 0xD5C) != 0) {
        temp_r0 = func_00590c80(data_00c3b978, 1);
        temp_r0_2 = (u32)temp_r0 % 3 + 0xF7;
        func_002d2b78(temp_r0_2, temp_r0_2, arg0, 0, 0);
    }
}
