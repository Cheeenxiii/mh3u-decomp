#include "types.h"

s32 func_0010353c();
extern u8 data_00ca9550;

void func_001021a4(void) {
    if (data_00ca9550 != 0) {
        func_0010353c();
        data_00ca9550 = 0;
    }
}
