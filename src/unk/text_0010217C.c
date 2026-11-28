#include "types.h"

s32 func_001051e0(s32 *, s32, s32);
extern s32 data_00d8fe28;
extern s32 data_00d8fe10;
s32 func_0010353c();
extern u8 data_00ca9550;
s32 func_00103510();
s32 func_00103564();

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
