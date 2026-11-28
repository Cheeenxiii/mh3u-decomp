/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003cc0b4(s32, s32, s32, s32);
extern s32 data_00ca8970;

void func_003c8e30(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp;
    if (arg0[0x20] != 0) {
        if (arg1 != 0) {
            temp = data_00ca8970;
            func_003cc0b4(temp, arg2, 0x402, arg1);
        }
    }
}
