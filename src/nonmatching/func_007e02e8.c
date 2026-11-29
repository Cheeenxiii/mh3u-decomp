/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082f718(s32 arg0);
void func_007e02e8(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 var_r1;
    u8 *temp_r4;

    if (LD(u8, arg0, 0x1E81) == 0) {
        temp_r1 = LD(u8, arg0, 0x1E7F);
        if (arg1 != 1) {
            var_r1 = temp_r1 + 1;
        } else {
            var_r1 = temp_r1 + 2;
        }
        LD(u8, arg0, 0x1E7F) = var_r1;
    }
    temp_r4 = arg0 + 0x1C00;
    if ((LD(u8, temp_r4, 0x28C) == 0) && (func_0082f718((s32) arg0) == 0x33)) {
        LD(u8, temp_r4, 0x28C) = 1U;
    }
}
