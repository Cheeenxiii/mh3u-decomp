#include "types.h"
#include "ptr.h"

s32 func_00535f7c(s32, s32, s32);

void setFlag_003869a4(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r1;

    if (arg1 < 8U) {
        temp_r1 = LD(s32, arg0 + (arg1 * 4), 0x1EC);
        if (arg2 != 0) {
            func_00535f7c(arg0, temp_r1, 1);
            return;
        }
        func_00535f7c(arg0, temp_r1, 0);
    }
}
