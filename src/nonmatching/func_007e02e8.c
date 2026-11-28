/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 func_0082f718(u32 param_1);

void func_007e02e8(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    if (*(arg2 + arg0) == 0) {
        if (arg1 != 1) {
            (*(u8 *)((u8 *)(arg0) + 0x1E7F)) += 1;
        } else {
            (*(u8 *)((u8 *)(arg0) + 0x1E7F)) += 2;
        }
    }
    temp_r4 = arg0 + 0x1C00;
    if ((*(u8 *)((u8 *)(temp_r4) + 0x28C)) == 0) {
        if (func_0082f718(0) == 0x33) {
            (*(u8 *)((u8 *)(temp_r4) + 0x28C)) = 1U;
        }
    }
}
