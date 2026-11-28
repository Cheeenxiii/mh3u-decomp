#include "types.h"

u8 *func_0057ab4c(s32);
s32 func_00999738(s32, s32);
s32 func_0099a118(s32, s32, u32);
s32 countZeroEntries(s32, s32, s32);
extern s32 data_00c43360;

/* name: checkSomething */
s32 func_0060c234(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = *func_0057ab4c(arg3);
    if ((temp_r0 != 1) && (temp_r0 != 4)) {
        if (arg2 >= 0x18U) {
            return 1;
        }
    }
    if ((countZeroEntries(data_00c43360, data_00c43360 + 0x1A0, func_00999738(data_00c43360, data_00c43360 + 0x18)) == 0) && (func_0099a118(data_00c43360, data_00c43360 + 0x18, arg2) != 0)) {
        return 2;
    }
    return 0;
}
