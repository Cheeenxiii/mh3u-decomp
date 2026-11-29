#include "types.h"

s32 func_001051e0(s32 *, s32, s32);
extern s32 data_00d8fe28;
extern s32 data_00d8fe10;
s32 func_0010353c();
extern u8 data_00ca9550;
s32 func_00103510();
s32 func_00103564();
s32 func_001061d4(s32 arg0, s32 arg1, s32 arg2);
s64 sendServiceRequest(s32 arg0, s32 arg1);
extern u32 data_00b3a834;

void func_0010217c(void) {
    func_001051e0(&data_00d8fe28, 0x0E000000, 0x02000000);
}

void func_00102190(void) {
    func_001051e0(&data_00d8fe10, 0x10000000, 0x04000000);
}

void func_001021a4(void) {
    if (data_00ca9550 != 0) {
        func_0010353c();
        data_00ca9550 = 0;
    }
}

void func_001021cc(void) {
    if (data_00ca9550 == 0) {
        func_00103510();
        func_00103564();
        data_00ca9550 = 1;
    }
}

u32 func_001021f8(void) {
    u32 sp0;
    u32 temp_r0;
    u32 temp_r1;

    sp0 = data_00b3a834;
    temp_r0 = (u32) func_001061d4((s32) &sp0, 4, 0xB0000);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sendServiceRequest((s32) temp_r0, (s32) temp_r1);
    }
    return sp0 >> 0x18;
}
