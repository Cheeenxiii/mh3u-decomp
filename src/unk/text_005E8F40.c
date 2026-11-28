#include "types.h"

s32 onMessage_00419320(s32, s32, s32, s32);
u8 *func_00525184(u8 *);
s32 func_005e2654(s32, s32);
extern s32 data_00c406a0;

void func_005e8f40(s32 arg0) {
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r5;
    s32 temp_r6;

    temp_r7 = arg0 + 0x8800 + 0x314;
    temp_r5 = arg0 + 0x6400 + 0x378;
    temp_r6 = arg0 + 0x6000 + 0x1FC;
    temp_r0 = (s32)func_00525184((u8 *)data_00c406a0);
    if (temp_r0 != 0) {
        onMessage_00419320(temp_r0, temp_r7, temp_r5, temp_r6);
    }
    func_005e2654(arg0, temp_r7);
}
