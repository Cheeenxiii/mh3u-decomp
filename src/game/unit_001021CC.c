#include "types.h"

s32 func_00103510();
s32 func_00103564();
extern u8 data_00ca9550;

void func_001021cc(void) {
    if (data_00ca9550 == 0) {
        func_00103510();
        func_00103564();
        data_00ca9550 = 1;
    }
}
